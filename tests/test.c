"#include <stdio.h>
#include "../src/parser.h"

int main() {
    LogEntry e;
    if (parse_log_line("ERROR connection refused", &e) != 0) { printf("FAIL\n"); return 1; }
    if (strcmp(e.level, "ERROR") != 0) { printf("FAIL level\n"); return 1; }
    printf("PASS\n"); return 0;
}
"