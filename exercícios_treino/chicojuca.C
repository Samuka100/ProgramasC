    # include<stdio.h>

    int main(){
        int conta=0;
        float chico=1.50, juca=1.10;
        while (juca < chico)
        {
            printf("%d,%f,%f\n", conta, juca, chico);
            conta++;
            chico+=0.02;
            juca+=0.03;
            
        }

        printf("a quantidade de anos que serao necessario para essa ultrapassagem e %d, e a altura de juca seria %.2f e a de chico seria%.2f", conta, juca, chico);
        
        return 0;
    }