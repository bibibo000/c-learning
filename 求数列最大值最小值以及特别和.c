#include <stdio.h>
int main(){
    int a[100];
    int i,n,k=0,max,min;
    printf("请输入n个整数n要小于一百");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max=a[0];
    min=a[0];
    for( i = 0;i < n;i++) {
        if(max<a[i]){
            max=a[i];
        }
        if(min>a[i]){
            min=a[i];
        }
    }
    for(i=0;i<n;i++){
        if(a[i]%2==0)
    {
            k+=a[i];
    }
    }
    printf("最大值为%d,最小值为%d,偶数和为%d",max,min,k);
}