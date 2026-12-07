#include <stdio.h>
int main(){
    double i;
    double s=0,m;
    for(i = 1;i>0;i++){
        m=1/i;
        if(!i%2){
            s-=m;
        }
        else{
            s+=m;
        }
        if(m<1e-7){
            break;
        }
    }
    printf("%lf",s);
}