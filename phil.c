#include <stdio.h>
int creek = 0;      // Definition of the global variable
void stuff(void)
{
    creek = 2;
    printf("creek = %d\n", creek);
}
