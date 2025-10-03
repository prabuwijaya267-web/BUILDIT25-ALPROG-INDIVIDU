#include <stdio.h>
#include <string.h>
#include <stdbool.h> 

int main() {
    char sentence[1002];

    
    char uniqueWords[300][72];
    int uniqueCount = 0; 
    int isFirstWord = 1;

    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = 0;

    char *word = strtok(sentence, " ");

    while (word != NULL) {
        bool found = false; 

        
        for (int i = 0; i < uniqueCount; i++) {
            if (strcmp(word, uniqueWords[i]) == 0) {
                found = true;
                break; 
            }
        }

       
        if (!found) {
            
            if (!isFirstWord) {
                printf(" ");
            }
            printf("%s", word);
            isFirstWord = 0;

            
            strcpy(uniqueWords[uniqueCount], word);
            uniqueCount++;
        }

        word = strtok(NULL, " ");
    }

    printf("\n");

    return 0;
}