#include <stdio.h>
int main(){
    int a[3][3],i,j;
    void trans(int a[3][3]);
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    trans(a);
}
void trans(int a[3][3]){
    int i,j,t;
    for(i=0;i<3;i++){
        for(j=i+1;j<3;j++){
            t=a[j][i];
            a[j][i]=a[i][j];
            a[i][j]=t;
       }
   }
    for( i = 0;i < 3;i++) {
        for( j = 0;j < 3;j++) {
        printf("%d ",a[i][j]);
    }  
        printf("\n");
    }
}