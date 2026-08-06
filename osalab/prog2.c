#include <stdio.h>
#include <stdlib.h>
int main(){
printf("Creating Directory...\n");
system("mkdir DemoDir");
printf("\nDirectoy tree:\n");
system("tree");
printf("\nReomoving Directory...\n");
system("rmdir DemoDir");
return 0;
}