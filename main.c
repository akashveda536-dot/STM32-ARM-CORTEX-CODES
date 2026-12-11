#include<stdint.h>
volatile uint32_t before_store;
volatile uint32_t after_store;
volatile uint32_t obtain_value;
volatile uint32_t repath;
volatile uint32_t value=10;

void loadstack(void)
{
	asm volatile
	(
		"MRS %0,MSP    \n"
		"PUSH {%4}     \n"
		"MRS %1,MSP    \n"
		"LDR %2,[SP]   \n"
		"ADD SP,SP,#4  \n"
		"MRS %3,MSP    \n"
	  	:"=r"(before_store),"=r"(after_store),"=r"(obtain_value),"=r"(repath)
		:"r"(value)
	 );
}
int main()
{
	loadstack();
	while(1)
		{
		}
}
