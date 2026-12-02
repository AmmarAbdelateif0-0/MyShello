#include"../shell/shell.h"


void cd_exec(char *cmd[], int size) {
    const char *target = NULL;
    char *allocated_path = NULL;

    if (size < 2 || strcmp(cmd[1], "~") == 0) {
        target = getenv("HOME");
        if (target == NULL) {
            fprintf(stderr, "cd: HOME not set\n");
            return;
        }
    } else if (strncmp(cmd[1], "~/", 2) == 0) {
        const char *home = getenv("HOME");
        if (home == NULL) {
            fprintf(stderr, "cd: HOME not set\n");
            return;
        }
        size_t len = strlen(home) + strlen(cmd[1] + 1) + 1;
        allocated_path = malloc(len);
        if (allocated_path == NULL) {
            perror("cd");
            return;
        }
        snprintf(allocated_path, len, "%s%s", home, cmd[1] + 1);
        target = allocated_path;
    } else {
        target = cmd[1];
    }

    if (chdir(target) != 0) {
        perror("cd");
    }

    free(allocated_path);
}
