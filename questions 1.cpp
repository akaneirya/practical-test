#include<stdio.h>

int main() {
    int number = 123; 
    

    int firstnumber = number / 100;
    int lastnumber= number % 10;
    int sum = firstnumber + lastnumber;
    
    printf("Number: %d\n", number);
    printf("Sum of firstnumber and lastnumber : %d\n", sum);
}

/*
Output

Number:123

Sum of firstnumber and lastnumber: 4

/*