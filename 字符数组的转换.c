#include <stdio.h>
int main(){
    int i,j,p;
    char a[20]="yyzzabcdefYYZZABCDE";
    for(i=0;i<10;i++){
        if(a[i]==122){
            a[i]=97;
        }
        else{
            a[i]=a[i]+1;
        }
    }
    for(i = 0;i < 20;i++) {
        for(j=i+1;j<20;j++){
            if(a[i]>a[j])
    {
               p=a[i],a[i]=a[j],a[j]=p;
    }
        }
    }
    for( i = 0;i < 19;i++) {
        printf("%c",a[i]);
    }
}