#include <stdio.h>
#include <unistd.h>

int main(void) {
    uid_t ruid = getuid();    // UID real
    uid_t euid = geteuid();   // UID efetivo
    gid_t rgid = getgid();    // GID real
    gid_t egid = getegid();   // GID efetivo

    printf("UID real      : %d\n", (int)ruid);
    printf("UID efetivo   : %d\n", (int)euid);
    printf("GID real      : %d\n", (int)rgid);
    printf("GID efetivo   : %d\n", (int)egid);

    // Só para sinalizar privilégio root (euid == 0)
    if (euid == 0) {
        printf(">> Este processo tem privilégios de root (euid=0).\n");
    } else {
        printf(">> Este processo NÃO tem privilégios de root.\n");
    }
    return 0;
}
