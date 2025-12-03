#include <stdio.h>

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int size = 2 * n;
    int nums[size], result[size];

    
    for(int i = 0; i < size; i++) 
    {
        printf("\nEnter  number %d: ", i+1);
        scanf("%d", &nums[i]);
    }

    for(int i = 0; i < n; i++) 
    {
        result[2 * i] = nums[i];        
        result[2 * i + 1] = nums[i + n]; 
    }

    printf("Rearranged array = ");
    for(int i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}
