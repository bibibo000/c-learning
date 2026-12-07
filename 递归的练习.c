#include <stdio.h>
int n;
int *a=&n;
int sum(int *a){
        int r;
        if(*a==1){
            r=1;
        }
        else
    {
            int next=*a-1;
            r=(2*(*a)-1)-2*(*a)+sum(&next);
    }
        return r;
    }
int main(){
    printf("请输入一个数:");
    scanf("%d",&n);
    printf("结果是%d",sum(a));
}