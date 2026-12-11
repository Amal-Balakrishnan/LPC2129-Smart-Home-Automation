typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned short int u16;
typedef signed short int s16;

extern void delay_sec(unsigned int sec);
extern void delay_ms(unsigned int ms);
extern void lcd_data(unsigned char data);
extern void lcd_cmd(unsigned char cmd);
extern void lcd_init(void);
extern void lcd_float(float num);
extern void lcd_integer(int num);
extern void lcd_string(char *ptr);
extern void lcd_cgram(void);

extern void uart0_tx_string(char *ptr);
extern unsigned char uart0_rx(void);
extern void uart0_tx(unsigned char data);
extern void uart0_init(unsigned int  baud);
extern void uart0_integer(s32 num);
extern void uart0_float(float num);

extern void adc_init(void);
extern u16 adc_read(u8 ch_num);

extern void eint0_init(void);
extern void config_vic_for_eint0(void);
extern void eint0_handler(void)__irq;
