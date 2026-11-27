#include<stdio.h>
int main()
{
    /*
    int a=0x20;
    int b=0x1F;
    printf("%x\n",a||b);
    printf("%x\n",a&&b);
    printf("%x\n",a^b);
    */


    /*
    unsigned int a=0x20;
    unsigned int b=0x1F;
    printf("%x\n",a||b);
    printf("%x\n",a&&b);
    printf("%x\n",a^b);
    */


    /*
    unsigned int a=0xFA;
    unsigned int b=0xAF;
    printf("%x\n",a||b);
    printf("%x\n",a&&b);
    printf("%x\n",a^b);
    */


    /*
    int a=0xFA;
    int b=0xAF;
    printf("%x\n",a||b);
    printf("%x\n",a&&b);
    printf("%x\n",a^b);
    */


    /*
    int A=1>>0;
    printf("%d\n",A);
    */

    /*
    int A=0<<1;
    printf("%d\n",A);
    */

    /*
    int A=1>>1;
    printf("%d\n",A);
    */

    /*
    int A=1>>2;
    printf("%d\n",A);*/

    /*
    int A=1>>3;
    printf("%d\n",A);*/

   /* for(int i=0;i<8;i++)
    {
        printf("%d\n",0x0A<<i);
    }*/

    for(int i=0;i<8;i++)
    {
        printf("%d\n",0xA0>>i);
    }
}
