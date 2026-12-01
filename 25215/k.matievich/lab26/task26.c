#include <stdio.h>
#include <limits.h>
#include <ctype.h>
#include <string.h>



int main(int argc, char *argv[]) {

    if (argc > 1 && strcmp(argv[1], "-c") == 0) {

        char buf[BUFSIZ];

        while (fgets(buf, sizeof(buf), stdin) != NULL) {
            int i = 0;
            while (buf[i] != '\0') {
                buf[i] = toupper(buf[i]);
                i++;
            }

            printf("%s ", buf);
        }
        printf("\n");

        return 0;
    }


    char buf[BUFSIZ];
    
    snprintf(buf, BUFSIZ - 1, "%s -c", argv[0]);

    FILE* pipe = popen(buf, "w");

    fprintf(pipe, "Message with DIFFERENT ReGiStErS\n");

    pclose(pipe);

    return 0;
}