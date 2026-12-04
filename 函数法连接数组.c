#include <stdio.h>
int main(){
    int n,m,a[1000],b[1000],i,c[2000];
    void lin(int a[],int b[],int c[],int n,int m);
    printf("你要在第一个数组里输入几个数:");
    scanf("%d",&n);
    printf("输入数字吧:");
    for( i = 0;i < n;i++) {
        scanf("%d",&a[i]);
    }
    printf("你要在第二个数组里输入几个数:");
    scanf("%d",&m);
    printf("输入数字吧:");
    for(i=0;i<m;i++){
        scanf("%d",&b[i]);
    }
    lin(a,b,c,n,m);
    for(int i = 0;i < m+n;i++) {
        printf("%d ",c[i]);
    }
}
void lin(int a[],int b[],int c[],int n,int m){
    int i;
    for( i = 0;i < n;i++) {
      c[i]=a[i];  
    }
    for(i = n;i <(n+m) ;i++) {
        c[i]=b[i-n];
    }
}