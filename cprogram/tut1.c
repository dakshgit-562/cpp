#include<stdio.h>

// int main(){
//     int l,b,area;
//     printf("enter a length of the rectangle");
//     scanf("%d",&l);
//     printf("enter the breadth of tyhe rectanle");
//     scanf("%d",&b);

//     area=l*b;

//     printf("finally the area of the rectangle is=%d\n",area);
//     return 0;



// } 



#include <stdio.h>

// function that increments the value
int increment(unsigned int i)
{
    // Invert bits and apply negative sign
    i = -(~i);

    return i;
}

// Driver code
int main()
{
    int n = 3;
    printf("%d", increment(n));
    return 0;
}

