#include <stdio.h>
int main(){
    int a[1000],n,i;
    void buble(int a[],int n);
    printf("你在数组中输入多少个数:");
    scanf("%d",&n);
    printf("现在输入数组吧");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    buble(a,n);
    for(int i = 0;i < n;i++) {
        printf("%d ",a[i]);
    }
}
void buble(int a[],int n){
    int i,j,t;
    for( i = 0;i < n;i++) {
        for( j = 0;j < n-i-1;j++) {
            if(a[j]<a[j+1]){
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
    }
    }
}