//break para o codigo em determinado momento. o continue parará a operação atual e continuará para a proxima normalmente
#include <stdio.h>

int main(){
    int i;

    for ( i = 1; i <= 10; i++)
    {
        printf("%d_",i);
        if (i==5)
        {
            break;
        }
        
    }
    
    for ( i = 1; i <= 10; i++)
    {
        
        if (i==5 || i==7 || i==9)
        {
            continue;
        }
        //se o printf estiver ali em cima ele continuará normalmente
        printf("%d_",i);
    }
    


    return 0;
}