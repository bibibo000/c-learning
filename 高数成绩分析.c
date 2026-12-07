#include <stdio.h>
void sort(int a[]);
int main(){
    int a[30];
    int i,s=0;
    printf("请输入所有的高数成绩:");
    for( i = 0;i < 30;i++) {
        scanf("%d",&a[i]);
    }
    sort(a);
    printf("从小到大排列是:");
    for(i = 0;i <30 ;i++) { 
        printf("%d ",a[i]);
    }
    for(i=0;i<30;i++){
        if(a[i]>=90)
            printf("%d",a[i]);
        s+=a[i];
    }
    printf("平均数为%f",s/30.0);
}
void sort(int a[]){
    int i,j,t;
    for(i = 0;i < 30;i++) { 
        for(j= 0;j < 29-i;j++) {
            if(a[j]>a[j+1]){
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
    }
    }
}