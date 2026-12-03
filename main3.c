#include <REGX52.H>
#include "LCD1602.H"
#include "matrixkey.H"
#include "Delay.H"
void main()
{
	int keyb,op=0,num1,num2,ope=0;
	LCD_Init();
	LCD_ShowString(1,1,"CALCULATOR");
	while(1)
	{
		keyb=matrixkey();
		if(keyb>0&&keyb<=10)
		{
			

			if(ope!=0)
			{
				
				num2=keyb%10;
				if(ope==4&&num2==0)
				{
					LCD_ShowString(2,1,"error");
					Delay(1000);
					ope=0;
					num1=0;
					num2=0;
					LCD_ShowString(2,1,"             ");
					continue;
				}
				LCD_ShowNum(2,4,num2,2);
			}
				

			if(ope==0)
			{
				LCD_ShowString(2,1,"             ");
				num1=keyb%10;
				LCD_ShowNum(2,1,num1,2);
			}
		}
			
	
		if(keyb==13)
		{
			ope=1;
			LCD_ShowChar(2,3,'+');
		}

		if(keyb==14)
		{
			ope=2;
			LCD_ShowChar(2,3,'-');
		}

		if(keyb==15)
		{
			ope=3;
			LCD_ShowChar(2,3,'*');
		}

		if(keyb==16)
		{
			ope=4;
			LCD_ShowChar(2,3,'/');
		}

		if(keyb==11)
		{
			LCD_ShowChar(2,6,'=');
			switch(ope)
			{
				case 1:op=num1+num2;LCD_ShowNum(2,7,op,2);break;
				case 2:op=num1-num2;LCD_ShowSignedNum(2,7,op,2);break;
				case 3:op=num1*num2;LCD_ShowNum(2,7,op,2);break;
				case 4:op=num1/num2;LCD_ShowNum(2,7,op,2);break;
			}
			ope=0;
			num1=0;
			num2=0;
			
		}
	}
}