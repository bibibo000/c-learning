#include <stdio.h>
int main(){
    double a=0,m=1;
    double i,j;
    for(i = 1;i >0;i++) {
        m=1;
        for(j = 1;j <=i;j++){
        m=m*(1/j);
    }
        a+=m;
        if(m<=1e-6){
            break;
        }
    }
    printf("%lf",a);
}