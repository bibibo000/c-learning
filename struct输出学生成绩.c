#include <stdio.h>
struct student{
        char id[10];
        char name[20];
        int score[3];
        float aver;
        };
int main(){
    int n=10,i,j,q[10],m=0;
    float p[10],max;
    struct student stu[n];
    for(i = 0;i < n;i++) {
        scanf("%s %s %d %d %d",stu[i].id,stu[i].name,&stu[i].score[0],&stu[i].score[1],&stu[i].score[2]);
    }
    for( i = 0;i < n;i++) {
        q[i]=0;
        for(j = 0;j < 3;j++) {
            q[i]+=stu[i].score[j];
    }
        p[i]=(float)q[i]/3.0;
    }
    max=p[0];
    for( i = 1;i < 10;i++) { 
        if(p[i]>max){
            max=p[i];
            m=i;
        }
    }
    printf("输出所有总分:");
    for( i = 0;i < 10;i++) {
        printf("%d ",q[i]);
    }
    printf("最高分为:");
    printf("%s %s %d %d %d %f",stu[m].id,stu[m].name,stu[m].score[0],stu[m].score[1],stu[m].score[2],p[m]);
}