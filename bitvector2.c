#include <stdio.h>
#include <ctype.h>

char univ_set[26] = {
    'a','b','c','d','e','f','g','h','i','j','k','l','m',
    'n','o','p','q','r','s','t','u','v','w','x','y','z'
};

char set1[26], set2[26];
int bit_vec1[26], bit_vec2[26], result[26];

void initializeSet() {
    for (int i = 0; i < 26; i++) {
        bit_vec1[i] = 0;
        bit_vec2[i] = 0;
        result[i] = 0;
    }
}

void makeBitVector(char arr[], int n, int bitvec[]) {
    for (int i = 0; i < n; i++) {
        char c = tolower(arr[i]);
        for (int j = 0; j < 26; j++) {
            if (c == univ_set[j]) {
                bitvec[j] = 1;
                break;
            }
        }
    }
}

void printSetFromBitVector(int bit[]) {
    printf("{ ");
    for (int i = 0; i < 26; i++) {
        if (bit[i] == 1)
            printf("%c ", univ_set[i]);
    }
    printf("}\n");
}

void setUnion(int bit1[], int bit2[]) {
    for (int i = 0; i < 26; i++)
        result[i] = bit1[i] | bit2[i];
}

void setIntersection(int bit1[], int bit2[]) {
    for (int i = 0; i < 26; i++)
        result[i] = bit1[i] & bit2[i];
}

void setComplement(int bit[]) {
    for (int i = 0; i < 26; i++)
        result[i] = (bit[i] == 0) ? 1 : 0;
}

void setDifference(int bit1[], int bit2[]) {
    int temp[26];
    
    for (int i = 0; i < 26; i++)
        temp[i] = (bit2[i] == 0) ? 1 : 0;

    
    for (int i = 0; i < 26; i++)
        result[i] = bit1[i] & temp[i];
}

int main() {
    int num1, num2;
    initializeSet();

    printf("Enter the number of elements in set1: ");
    scanf("%d", &num1);
    printf("Enter the elements of set1: ");
    for (int i = 0; i < num1; i++)
        scanf(" %c", &set1[i]);

    printf("Enter the number of elements in set2: ");
    scanf("%d", &num2);
}
