#include <stdio.h>
#include <string.h>

#define MAX_STACK 100

int main(void)
{
    int q;
    if (scanf("%d", &q) != 1) return 0;

    int stack[MAX_STACK];
    int sp = 0;

 char cmd[16];
    int in;

    for (int i = 0; i < q; i++)
    {
        if (scanf("%15s", cmd) != 1) break;

        if (strcmp(cmd, "push") == 0)
        {
            scanf("%d", &in);
            if (sp < MAX_STACK)
            {
                stack[sp] = in;
                sp++;
            }
        }
        else if (strcmp(cmd, "pop") == 0)
        {
            if (sp == 0)
            {
                printf("EMPTY\n");
            }
            else
            {
                sp--;
                printf("%d\n", stack[sp]);
            }
        }
        else if (strcmp(cmd, "top") == 0)
        {
            if (sp == 0)
            {
                printf("EMPTY\n");
            }
            else
            {
                printf("%d\n", stack[sp - 1]);
            }
        }
    }

    return 0;
}