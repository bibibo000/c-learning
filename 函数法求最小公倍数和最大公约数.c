#include <stdio.h>
int main(){
    int a,b;
    int mul(int a,int b);
    int res(int a,int b);
    scanf("%d %d",&a,&b);
    printf("%d\n",mul(a,b));
    printf("%d",res(a,b));
}
int mul(int a,int b){
    int m,i,p;
    m=a<b?a:b;
    for(i=1;i<=b;i++){
        p=i*a;
        if(p%b==0){
            break;
        }
    }
    return (p);
}
int res(int a,int b){
    int m,i,p,n;
    m=a>b?a:b;
    n=a<b?a:b;
    for(i=n;i>0;i--){
        p=m%i;
        if(p==0&&(n%i==0)){
            break;
        }
    }
    return (i);
}