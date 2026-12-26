/* #include <stdio.h>
int main(){
    int a=10,b=10,area ;
    area = a * b;
    printf("Area of the rectangle is: %d", area);
    return 0;
}
*/

#include <stdio.h>
int main(){
    int a,b,area;
    printf("Enter the length of rectangle: ",a);
    scanf("%d",&a);
    printf("Enter the breadth of rectangle: ",b);   
    scanf("%d",&b);
    area = a * b; 
    printf("Area of the rectangle is: %d", area);
    return 0;
}