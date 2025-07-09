"#pragma once
typedef struct { char level[8]; char message[256]; } LogEntry;
int parse_log_line(const char* line, LogEntry* out);
"