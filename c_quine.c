#include <stdio.h>

int main() {
    char *s = "#include <stdio.h>%c%cint main() {%c    char *s = %c%s%c;%c    printf(\"/=============================\\\\n\");%c    printf(s,10,10,10,34,s,34,10,10,10,10,10);%c    printf(\"\\\\=============================/\\\\n\");%c    return 0;%c}%c";
    printf("/=============================\\n");
    printf(s,10,10,10,34,s,34,10,10,10,10,10);
    printf("\\=============================/\\n");
    return 0;
}