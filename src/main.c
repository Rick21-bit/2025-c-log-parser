"#include <stdio.h>
#include "parser.h"

int main() {
    LogEntry e;
    if (parse_log_line("INFO Server started", &e) == 0) {
        printf("[%s] %s\n", e.level, e.message);
    }
    return 0;
}
"