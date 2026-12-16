#include <stdio.h>
#include <string.h>


void computeLPS(char P[], int m, int lps[]) {
    int i = 1, len = 0;
    lps[0] = 0;


    while (i < m) {
        if (P[i] == P[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else if (len > 0) {
            len = lps[len - 1];
        }
        else {
            lps[i] = 0;
            i++;
        }
    }
}


void KMP(char T[], char P[], int n, int m,
         int circular) {


    int lps[m];
    computeLPS(P, m, lps);


    int i = 0, j = 0;
    int found = 0;


    int limit;


    if (circular)
        limit = n + m - 1;
    else
        limit = n;


    while (i < limit) {


        char ch;


        if (circular)
            ch = T[i % n];
        else
            ch = T[i];


        if (ch == P[j]) {
            i++;
            j++;


            if (j == m) {
                int start = i - m;


                if (!circular || start < n) {
                    printf("%d ", start);
                    found = 1;
                }


                j = lps[j - 1];
            }
        }
        else if (j > 0) {
            j = lps[j - 1];
        }
        else {
            i++;
        }
    }


    if (!found)
        printf("Not Found");
}


int main() {


    FILE *file = fopen("input.txt", "r");


    if (file == NULL) {
        printf("File not found");
        return 1;
    }


    char T[101], P[101];


    if (fscanf(file, "%100s %100s", T, P) != 2) {
        printf("Invalid input");
        fclose(file);
        return 1;
    }


    fclose(file);


    int n = strlen(T);
    int m = strlen(P);


    printf("Linear Matching: ");
    KMP(T, P, n, m, 0);


    printf("\nCircular Matching: ");
    KMP(T, P, n, m, 1);


    printf("\n");


    return 0;
}
