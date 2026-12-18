#include <stdio.h>

int main()
{
    char a_str[10];
    fgets(a_str,sizeof(a_str),stdin);
    int a = atoi(a_str);

    for (a ; a >= 0; a--){
        if (a == 0){
            printf("%d",a);
        } else {
            printf("%d\n",a);
        }     

    }
}