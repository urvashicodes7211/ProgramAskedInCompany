/* Dominant Number in an Array 
 
A dominant number is a number whose frequency of occurrence in an array is strictly greater than the 
count of unique elements present in that array. 
You are given an integer array. 
Your task is to identify and return all dominant numbers from the array. */

#include<stdio.h>
int main(){
    int n;
    printf("Enter number of element : ");
    scanf("%d",&n);
    int a[n];

    for(int i=0;i<n;i++){
        printf("Enter num : ");
        scanf("%d",&a[i]);
    }
    int min = a[0];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i] < a[j]){
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    int max = 0;
    int count = 1;

    for(int i=1;i<=n;i++){
        if(i<n && a[i-1] == a[i]){
            count++;
        }
        else{
            if(count > max){
                max = count;
            }
            count = 1;
        }
    }

    count = 1;

    for(int i=1;i<=n;i++){
        if(i<n && a[i-1] == a[i]){
            count++;
        }
        else{
            if(count == max){
                printf("%d ",a[i-1]);
            }
            count = 1;
        }
    }

    return 0;
}