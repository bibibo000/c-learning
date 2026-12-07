#include <stdio.h>
int main(){
    int a[30],i,j,p,s=0,q=0;
    float b;
    printf("请输入这个班的成绩:");
    for(i=0;i<30;i++){
        scanf("%d",&a[i]);
    }
    for( i = 0;i < 30;i++) {
        for(j = 0;j < 29-i;j++){
        if(a[j]<a[j+1]){
            p=a[j],a[j]=a[j+1],a[j+1]=p;
        }
    }
    }
    for( i = 0;i < 30;i++) {
        s+=a[i];
    }
    b=(float)s/30.0;
    for(i = 0;i < 30;i++) {
        if(a[i]<b){
            q=i;
            break;
        }
    }
    for(i = 0;i <=q ;i++) {
        printf("%d ",a[i]);        
    }
}