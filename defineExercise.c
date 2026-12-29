#include<stdio.h>

#define debug

void main() {
#ifdef debug
   printf("如果定义了debug常量，就会看到我\n");
#endif

#ifndef debug
   printf("如果没有定义debug常量，就会看到我\n");
#endif
}
