/* Description: Second Largest Element */
#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int max=0;
    for(int i=1;i<n;i++){
        if(a[i]>a[max]){
            max=i;
        }
    }
    int second=-1;
    for(int i=0;i<n;i++){
        if(a[i]<a[max] && (second==-1 || a[i]>a[second])){
            second=i;
        }
    }
    if(second==-1){
        printf("-1");
    }
    else{
        printf("%d",a[second]);
    }
}
