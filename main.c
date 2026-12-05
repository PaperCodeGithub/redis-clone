#include <stdio.h>
#include "head/command.h"
#include "head/registry.h"
#include "head/store.h"

int main(void) {
    DBRegistry reg = {0};
    if (!registry_init(&reg, DEFAULT_TABLE_SIZE)) {
        fprintf(stderr, "Failed to initialize default store\n");
        return 1;
    }

    char buf[1024];
    printf("mini-redis [%s]> ", reg.active->name);
    while (fgets(buf, sizeof(buf), stdin)) {
        if (!execute(&reg, buf)) break;
        printf("mini-redis [%s]> ", reg.active->name);
    }

    registry_free_all(&reg);
    return 0;
}