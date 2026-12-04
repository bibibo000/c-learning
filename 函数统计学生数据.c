#include <stdio.h>
int main(){
    int a[10][5],i,j;
    float aver(int a[][5]);
    void avers(int a[][5]);
    void max(int a[][5]);
    double squar(int a[][5]);
    printf("请输入学生的分数:");
    for( i = 0;i < 10;i++) {
        for( j = 0;j < 5;j++) {
            scanf("%d",&a[i][j]);
            }
        }
            printf("平均分是");
            printf("%f\n",aver(a));
            printf("各科平均分是");
    printf("\n");
            avers(a);
    printf("\n");
            max(a);
            printf("平均方差是");                   
            printf("%lf\n",squar(a));
}
float aver(int a[][5]){
    int i,j,s=0;
    float m;
    for(i=0;i<10;i++){
        for(j=0;j<5;j++){
            s+=a[i][j];
        }
    }
    m=(float)s/50.0;
    return m;
}
void avers(int a[][5]){
    int i,j,b;
    float s=0,m;
    for(j=0;j<5;j++){
        b=j;
        s=0;
        for(i=0;i<10;i++){
            s+=a[i][j];
            if(i==9){
                m=s/10;
                printf("%d号科目的平均成绩为%f",b,m);
            }
        }
    }
}
void max(int a[][5]){
    int i,j,max,p,q;
    max=a[0][0];
    for(i=0;i<5;i++){
        for(j=0;j<10;j++){
            if(a[i][j]>max){
                max=a[i][j];
                p=i;
                q=j;
            }
        }
    }
    printf("是%d号同学的%d号学科，分数是%d",q,p,max);
}
double squar(int a[][5]){
    int m,i,j,s;
    float n;
    double q;
    for( i = 0;i < 5;i++) {
        for( j = 0;j < 10;j++){
            s+=a[i][j]*a[i][j];
            m+=a[i][j];
    }
    }
    n=m/n;
    q=(float)s/50.0-n*n;
    return q;
}














