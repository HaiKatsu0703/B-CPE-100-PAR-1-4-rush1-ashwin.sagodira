/*
** EPITECH PROJECT, 2020
** rush1-3
** File description:
** 
*/


#include<stdio.h>

int my_putstr(char const *str)
{
    int i = 0;
    
    while (str[i] != '\0') {
        my_putchar(str[i]);
        i = i+1;
    }
    return 0;
}
        
        
int ligneB (int x, int y)
{
    int a = 1;
    if (y == 1)
    {
        while (a <= x)
        {
            my_putchar('B');
            a ++;
        }
    }
    if (x == 1)
    {
        while (a <= y){
            my_putchar('B');
            my_putchar('\n');
            a ++;
        }
    }
}
int ligne_ext (int x, int m)
{
    int b = 1;
    if (m ==1){
        my_putchar('A');
        while (b < (x - 1)){
            my_putchar('B');
            b ++;}
        my_putchar('A');
    }
    if (m == 2){
        my_putchar('C');
        while (b < (x - 1)) {
            my_putchar('B');
            b ++;}
        my_putchar('C');
    }
}
int ligne_mid (int x, int y)
{
    int z = 1;
    my_putchar('B');
    while (z < (x- 1)){
        my_putchar(' ');
        z ++;
    }
    my_putchar('B'); 
    
}
void rush (int x, int y)
{
    int m = 1;
    int u = 1;
    char *str = "Invalid size \n";
    int i = 0;
    if ((x < 1) || (y < 1)) {
        while(str[i] != '\0');
        {
            my_putchar(str[i]);
            i ++;
        }
    }
    else if ((x == 1) || (y ==1))
        ligneB(x, y);
    if ((x == 1) || (y ==1))
        ligneB(x, y);
    else{
        ligne_ext(x, m);
        my_putchar('\n');
        while (u < (y - 1)){
            ligne_mid(x, y);
            u ++;
            my_putchar('\n');
        }
        if (u == (y - 1)){
            m = 2;
            ligne_ext(x, m);
        }
    }
    return 0;
}
