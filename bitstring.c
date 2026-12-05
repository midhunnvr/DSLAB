#include <stdio.h>

#define SIZE 8
#define U 255

unsigned int readSet()
{
    unsigned int set = 0;
    int bit, i;

    printf("Enter 8 bits (from element 1 to 8): ");
    for(i = 0; i < SIZE; i++)
    {
        scanf("%1d", &bit);
        if(bit == 1)
            set |= (1 << (SIZE - 1 - i));
    }

    return set;
}

void displaySet(unsigned int set)
{
    int i;

    for(i = SIZE - 1; i >= 0; i--)
        printf("%d", (set >> i) & 1);

    printf("\n");
}

int main()
{
    unsigned int A, B;

    printf("Enter set A:\n");
    A = readSet();

    printf("Enter set B:\n");
    B = readSet();

    printf("\nSet A: ");
    displaySet(A);

    printf("Set B: ");
    displaySet(B);

    printf("\nUnion: ");
    displaySet(A | B);

    printf("Intersection: ");
    displaySet(A & B);

    printf("Complement of A: ");
    displaySet(U & ~A);

    printf("Difference (A-B): ");
    displaySet(A & ~B);

    printf("Symmetric Difference: ");
    displaySet(A ^ B);

    return 0;
}