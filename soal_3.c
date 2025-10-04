#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    char kalimat[1000];
    fgets(kalimat, sizeof(kalimat), stdin);

    size_t len=strlen(kalimat);
    if (kalimat[len-1]=='\n') kalimat[len-1]='\0';

    char kata[300][71];
    int count=0;

    char *x=strtok(kalimat, " ");
    while (x!=NULL) {
        strcpy(kata[count], x);
        count++;
        x=strtok(NULL, " ");
    }

    for (int i=0; i<count; i++) {
        int duplikat = 0;
        for (int j=0; j<i; j++) {
            if (strcmp(kata[i], kata[j]) == 0) {
                duplikat = 1;
                break;
            }
        }
        if (!duplikat) {
            printf("%s", kata[i]);
            if (i<count-1) 
                printf(" "); 
        }
    }

    printf("\n");  
    return 0;
}
