#include<stdio.h>

int main() 
{
    int a,b;
    printf("Enter two integers: ");
    scanf("%d%d",&a,&b);
    printf("\nBitwise operators:\n");
    printf("a&b=%d\n",a&b);  
    printf("a|b=%d\n",a|b);  
    printf("a^b=%d\n",a^b);  
    printf("\nShift operators:\n");
    printf("a<<1=%d\n",a<<1); 
    printf("b<<1=%d\n",b<<1); 
    printf("a>>1=%d\n",a>>1);
	printf("b>>1=%d\n",b>>1);
  return 0;
}