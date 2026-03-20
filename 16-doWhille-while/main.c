#include <stdio.h>
#include <stdlib.h>
// 16-doWhile-while

int main()
{
    //Loop : For | do While | While
    /*
    int i = 1;
    do {
        printf("\n%d", i);
        i++;
    }while(i <= 10);
    */

    /*
    for(int i = 1; ; ){
        printf("\n%d", i);
        i++;
        if(i > 10) break;
    }*/

    int i = 1;
    while(i <= 10){
        printf("\n%d");
        i++;
    }
    return 0;
}
