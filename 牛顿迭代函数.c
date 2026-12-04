#include <stdio.h>
#include <math.h>
int main(){
    double nuton(int a,int b,int c,int d,double x1,double x2,int n);
    int a,b,c,d,n;
    double x1,x2=0;
    printf("请输入函数的系数:");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    printf("请输入一个初值");
    scanf("%lf",&x1);
    printf("请输入循环次数");
    scanf("%d",&n);
    printf("%lf",nuton(a,b,c,d,x1,x2,n));
}
double nuton(int a,int b,int c,int d,double x1,double x2,int n){
    for(int i = 0;i <n;i++){
    x2=x1-(a*x1*x1*x1+b*x1*x1+c*x1+d)/(3*a*x1*x1+2*b*x1+c);
    if(fabs(x1-x2)<1e-5){
        break;
    }
    else{
        x1=x2;
    }
        }
    return x2;
}