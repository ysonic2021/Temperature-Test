#ifndef __TM1637_H__
#define __TM1637_H__

/***************************IO口定义***********************/
sbit CLK        = P3^2;      //TM1637时钟信号
sbit DIO        = P3^1;      //TM1637数据/地址数据


//extern unsigned char ON_display,second,minute;
 /*------定义子函数---------------*/
void TM1637_start( void );
void TM1637_stop( void );
void TM1637_write1Bit(unsigned char mBit);
void TM1637_write1Byte(unsigned char mByte);
void TM1637_writeCammand(unsigned char mData);
void TM1637_writeData(unsigned char addr, unsigned char mData);






#endif