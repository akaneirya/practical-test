#include <stdio.h>

int main()
{
    int e, f, g;

    for(e = 10; e >= 6; e--) {
        
        for(g = 10; g > e; g--) {
            printf(" _ ");
        }
        for(f = e; g >= 6; g--) {
            printf("%d ", g);
        }
        printf("\n");
    }
}
/*
output

10 9 8 7 6
 _ 9 8 7 6
 _  _ 8 7 6
 _  _  _ 7 6
 _  _  _  _ 6
 
 /*