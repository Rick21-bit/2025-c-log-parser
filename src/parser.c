"#include "parser.h"
#include <stdio.h>
#include <string.h>

int parse_log_line(const char* line, LogEntry* out) {
    if (!line || !out) return -1;
    return sscanf(line, "%7s %255[^\n]", out->level, out->message) == 2 ? 0 : -1;
}
"