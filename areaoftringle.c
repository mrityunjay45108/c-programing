#include <stdio.h>

int main() {
    float length, breadth;
    printf("Enter the length: "); 
    scanf("%f", &length);
    printf("Enter the breadth: "); 
    scanf("%f", &breadth);
    
    printf("Area of triangle: %f\n", 0.5 * length * breadth); 
    return 0; 
}
