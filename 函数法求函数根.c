#include<stdio.h>
#include<math.h>
int main(){
    int a,b,c,m;
    scanf("%d %d %d",&a,&b,&c);
    void two(int a,int b,int c);
    void one(int a,int b,int c);
    void none(int a,int b,int c);
    m=b*b-4*a*c;
    if(m>0){
        two(a,b,c);
    }
    if(m==0){
        one(a,b,c);
    }
    if(m<0){
        none(a,b,c);
    }
}
void two(int a,int b,int c){
    float p,q;
    p=(-b+sqrt(b*b-4*a*c))/(2*a);
    q=(-b-sqrt(b*b-4*a*c))/(2*a);
    printf("%f,%f",p,q);
}
void one(int a,int b,int c){
    float p;
    p=-b/(2*a);
    printf("%f",p);
}
void none(int a,int b,int c){
    printf("不存在根");
}