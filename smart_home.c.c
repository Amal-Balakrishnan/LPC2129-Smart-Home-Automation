// Remotely controlling home appliances through
// 1) Bluetooth Mode (default)
// 2) Manual Mode

#include<lpc21xx.h>
#include "header.h"

#define status_led (1<<17)
#define BULB (1<<18)
#define FAN (1<<19)

#define bulb_sw ((IOPIN0>>14)&1)
#define fan_sw ((IOPIN0>>15)&1)
#define mode_sw ((IOPIN0>>16)&1)

int main()
{
    static int c=0,b=0,f=0,menu=0;
    unsigned int temp;
    char ch=0;

    uart0_init(9600);

    IODIR0 |=status_led | BULB | FAN;
    IOSET0=status_led | BULB | FAN;

    while(1)
    {
        if(mode_sw==0)
        {
            while(mode_sw==0);

            c++;

            if(c==2)
                c=0;

            menu=0;
        }

        if(c==0)
        {
            IOSET0=status_led;

            // Bluetooth Mode

            if(menu==0)
            {
                uart0_tx_string("\r\nChoose your Choice");
                uart0_tx_string("\r\n'A' Turn ON Bulb");
                uart0_tx_string("\r\n'B' Turn OFF Bulb");
                uart0_tx_string("\r\n'C' Turn ON Fan");
                uart0_tx_string("\r\n'D' Turn OFF Fan");
                uart0_tx_string("\r\n");

                menu=1;
            }

            if(U0LSR & 1)
            {
                temp=U0RBR;
                uart0_tx(temp);

                if(temp==13)
                {
                    switch(ch)
                    {
                        case 'A': IOCLR0=BULB; break;
                        case 'B': IOSET0=BULB; break;
                        case 'C': IOCLR0=FAN; break;
                        case 'D': IOSET0=FAN; break;

                        default: uart0_tx_string("\r\nInvalid Choice!");
                    }

                    ch=0;
                    menu=0;
                }
                else
                {
                    ch=temp;
                }
            }
        }

        if(c==1)
        {
            IOCLR0=status_led;

            // Manual Mode

            if(bulb_sw==0)
            {
                while(bulb_sw==0);
                b++;

                if(b==1)
                {
                    // Turn ON Bulb
                    IOCLR0=BULB;
                }

                if(b==2)
                {
                    // Turn OFF Bulb
                    IOSET0=BULB;
                    b=0;
                }
            }

            if(fan_sw==0)
            {
                while(fan_sw==0);
                f++;

                if(f==1)
                {
                    // Turn ON Fan
                    IOCLR0=FAN;
                }

                if(f==2)
                {
                    // Turn OFF Fan
                    IOSET0=FAN;
                    f=0;
                }
            }
        }
    }
}
