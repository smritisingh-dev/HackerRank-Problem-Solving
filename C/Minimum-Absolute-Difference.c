#include <stdio.h>
#include <stdlib.h>
int main (){
    int i , j , n , diff=0;
    scanf("%d" , &n);
    
    int a[n];
    for ( int i =0; i < n; i++){
        scanf ("%d" , &a[i]);
    }
    
    for ( int i = 0; i < n ;i++){
        for (int j = i + 1; j < n;j++){
            if(a[i] > a[j]){
                int temp = a[i];
                a[i]= a[j];
                a[j] = temp;
            }
        }
    }
    int min = abs(a[1] - a[0]);
    for( int i= 1 ; i < n-1; i++){
        int diff = abs(a[i + 1] - a[i]);
        
        if( min > diff){
            min = diff;
        }
    }
    printf("%d" , min);
    return 0 ;
}
