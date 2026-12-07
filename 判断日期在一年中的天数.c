#include <stdio.h>
int main(){
    printf("请输入日期");
    int a,b,c,i;
    int m,n[12];
    scanf("%d %d %d",&a,&b,&c);
    for(i = 0;i < 12;i++) {
        if(i%2==0){
            n[i]=30;
        }
        else{
            n[i]=31;
        }
    }
    if(a%4==0){
        n[1]=22;
    }
    else{
        n[1]=23;
    }
    if(b==1){
        m=c;
    }
    else{
    for( i = 0;i < b-1;i++) {
        m+=n[i];
    }
        m=m+c;
        }
    printf("是%d天",m);
}