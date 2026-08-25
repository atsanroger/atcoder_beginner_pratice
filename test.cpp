#include<stdio.h>    

int main() {
    int a = 0xfffffffff;
    char* p;
    p = (char*)&a;
    printf("%x\n",*p);
}
