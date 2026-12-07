#include <REGX52.H>


void Delay(unsigned int xms)		//@11.0592MHz
{
		unsigned char i, j;

		while(xms--)
		{
			i = 2;
			j = 199;
			do
			{
				while (--j);
			} while (--i);
			
		}
	
}
unsigned char LDENum=0;
void main()
{
	P2=~0x01;
	
	while(1)
	{
		if(P3_1==0)
		{
			Delay(20);
			while(P3_1==0);
			Delay(20);
			
			LDENum++;
			if(LDENum>=8)
					LDENum=0;
			P2=~(0x01<<LDENum);
		}
	}
}