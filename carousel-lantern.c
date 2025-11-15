#include <reg51.h>
#include <intrins.h>

#define uchar unsigned char
#define uint unsigned int

void DelayMS(uint x)
{
    uchar i;
    while(x--)
        for(i = 0; i < 120; i++);
}

void main()
{
    P0 = 0xFE;  

    while(1) 
    {
        P0 = _crol_(P0, 1);  
        DelayMS(100);        
    }
}