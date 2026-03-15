#define NOB_IMPLEMENTATION
#define NOB_STRIP_PREFIX
#include "nob.h"

Cmd cmd = {0};
int main(int argc, char **argv)
{
    NOB_GO_REBUILD_URSELF(argc, argv);

    cmd_append(&cmd, "cc");
    cmd_append(&cmd, "-Wall");
    cmd_append(&cmd, "-Wextra");
    cmd_append(&cmd, "-ggdb");
    cmd_append(&cmd, "-o", "main");
    cmd_append(&cmd, "main.c");
    cmd_append(&cmd, "game.c");
    cmd_append(&cmd, "-I/opt/X11/include");
    cmd_append(&cmd, "-L/opt/X11/lib");
    cmd_append(&cmd, "-lX11");

    if(!cmd_run(&cmd)) return 1;
    
    return 0;
}
