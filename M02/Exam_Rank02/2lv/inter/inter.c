#include <unistd.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return (write(1, "\n", 1));
    char    table[128] = {0};
    char    *first = argv[1];
    char    *second = argv[2];
    while (*first)
    {
        int i = 0;
        while (second[i])
        {
            if (second[i] == *first && !table[*first])
            {
                write(1, &(*first), 1);
                table[*first] = 1;
            }
            i++;
        }
        first++;
    }
    return (write(1, "\n", 1));
}