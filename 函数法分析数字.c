#include <stdio.h>
int seat(int a){
    int i,m=10,n,p,q;
    for(i=1;i>0;i++){
        p=i;
        n=a/m;
        if(n==0){
            break;
        }
        else{
            m=m*10;
        }
     }
    return p;
    }
void list(int a){
    int p;
    p=seat(a);
    int i;
    int b[10];
    for(i=0;i<p;i++){
        b[i]=a%10;
        a=a/10;
    }
    for(i=p-1;i>=0;i--){
        printf("%d ",b[i]);
    }
    for(i=0;i<p;i++){
        printf("%d",b[i]);
    }
}
int main(){
    int a;
    scanf("%d",&a);
    if(a>9999){
        printf("不行哦");
    }
    else{
        printf("%d",seat(a));
        list(a);
        }
}