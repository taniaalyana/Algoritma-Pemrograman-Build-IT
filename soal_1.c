#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int x;
    
    scanf("%d", &x);
    
    int A[x];
    long long total=0;
    int count=0;
    int days[x];
    
    for(int i=0;i<x;i++ ){
        scanf("%d", &A[i]);
    }
    
    int max=A[0];
    for(int i=0;i<x;i++){
        total+=A[i];
        if(A[i]>max){
            max=A[i];
        }
    }
    
    for (int i=0;i<x;i++) {
        if (A[i]==max) {
            days[count] = i + 1; 
            count++;
        }
    }
    
    double percentage = ((double)(count*max)/total)*100.00;
    
    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days :");
    for (int i = 0; i < count; i++) {
        printf(" %d", days[i]);
    }
    printf("\nPercentage : %.3f%%\n", percentage);
    
    return 0;
}
