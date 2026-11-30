#include <unistd.h>
#include <string.h>
#include <limits.h>
#include <ctype.h>
#include <stdio.h>



int main() {

    int pipefd[2];

    pipe(pipefd);

    pid_t pid = fork();

    if (pid == 0) {

        write(pipefd[1], "Message with DIFFERENT ReGiStErS\n", strlen("Message with DIFFERENT ReGiStErS\n"));

    } else {

        char buf[PIPE_BUF];

        int count = read(pipefd[0], buf, PIPE_BUF - 1);

        buf[count] = '\0';

        int i = 0;
        while (buf[i] != '\0') {
            buf[i] = toupper(buf[i]);
            i++;
        }

        write(0, buf, count+1);
    }




    return 0;
}