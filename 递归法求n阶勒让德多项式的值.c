#include <stdio.h>
int main(){
    double x;
    int n;
    double func(int n,double x);
    printf("你要求多少阶的多项式");
    scanf("%d",&n);
    printf("请输入x的值:");
    scanf("%lf",&x);
    printf("%lf",func(n,x));
}
double func(int n,double x){
    if(n==1){
        return x;
    }
    if(n==0){
        return 1;
    }
    return (2*n-1)*x-func(n-1,x)-(n-1)*func(n-2,x)/n;
}