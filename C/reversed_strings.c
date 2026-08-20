#include <string.h>

char *strrev (char *string)
{
  int len = strlen(string);

  for (int i = 0; i < len / 2; i++) {
    char buf = string[i];
    string[i] = string[len - 1 - i];
    string[len - 1 - i] = buf;
  }

  return string;
}
