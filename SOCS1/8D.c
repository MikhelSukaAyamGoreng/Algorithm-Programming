#include <stdio.h>
#include <string.h>

int main() {
    FILE *f = fopen("testdata.in", "r");

    int T;
    fscanf(f, "%d\n", &T);

    char shortW[110][55], longW[110][55];

    for (int i = 0; i < T; i++) {
        char line[120];
        fgets(line, sizeof(line), f);
        line[strcspn(line, "\n")] = '\0';

        char *hash = strchr(line, '#');
        *hash = '\0';
        strcpy(shortW[i], line);
        strcpy(longW[i], hash + 1);
    }

    int TC;
    fscanf(f, "%d\n", &TC);

    char sentence[205];

    for (int tc = 1; tc <= TC; tc++) {
        fgets(sentence, sizeof(sentence), f);
        sentence[strcspn(sentence, "\n")] = '\0';

        printf("Case #%d:\n", tc);

        char *word = strtok(sentence, " ");
        int first = 1;

        while (word != NULL) {
            char translated[60];
            strcpy(translated, word);

            for (int i = 0; i < T; i++) {
                if (strcmp(word, shortW[i]) == 0) {
                    strcpy(translated, longW[i]);
                    break;
                }
            }

            if (!first) printf(" ");
            first = 0;

            printf("%s", translated);

            word = strtok(NULL, " ");
        }
        printf("\n");  
    }

    fclose(f);
    return 0;
}
