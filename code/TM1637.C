#include  "reg51.h"
#include  "intrins.h"
#include  "TM1637.h"


void delay_140us( void ) //用于TM1637
{
    unsigned int i;
    for(i=0; i<20; i++)
      _nop_();
}

/*************************start信号******************************/
void TM1637_start( void )
{
	CLK = 1;
	DIO = 1;
	delay_140us();
	DIO = 0;
	delay_140us();
	CLK = 0;
	delay_140us();
}

/******************************stop信号****************************/
void TM1637_stop( void )
{
	CLK = 0;
	delay_140us();
	DIO = 0;
	delay_140us();
	CLK = 1;
	delay_140us();
	DIO = 1;
	delay_140us();
}

/*******************************写1bit********************************/
void TM1637_write1Bit(unsigned char mBit )
{
	CLK = 0;
	delay_140us();
	if(mBit)
		DIO = 1;
	else
		DIO = 0;
	delay_140us();	
	CLK	= 1;
	delay_140us();
}

/*******************************写1byte*********************************/

void TM1637_write1Byte(unsigned char mByte)
{
	char loop = 0;
	for(loop = 0; loop < 8; loop++)
	{
		TM1637_write1Bit((mByte>>loop)&0x01); //取得最低位	
	}
	CLK = 0;
	delay_140us();
	DIO = 1;
	delay_140us();
	CLK = 1;
	delay_140us();
//	while(DIO == 1);  //获得应答位	 
}

/*****************************写指令1byte*********************************/
void TM1637_writeCammand(unsigned char mData)
{
	TM1637_start();
	TM1637_write1Byte(mData);  //数据
	TM1637_stop();	
}

/***************************固定地址写数据1byte**************************/
void TM1637_writeData(unsigned char addr, unsigned char mData)
{
	TM1637_start();
	TM1637_write1Byte(addr);  //地址
	TM1637_write1Byte(mData);  //数据
	TM1637_stop();	
}



