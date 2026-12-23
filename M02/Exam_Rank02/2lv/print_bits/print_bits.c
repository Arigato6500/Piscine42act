#include <unistd.h>
#include <stdlib.h>

void print_bits(unsigned char octet)
{
    int             shift = 7;
    unsigned char   bit;
    while (shift >=0)
    {
        bit = ((octet >> shift) & 1) + '0';
        write(1, &bit, 1);
        shift--;
    }
}

int main(int argc, char **argv)
{
    if (argc != 2)
        return (write(1, "\n", 1));
    return (print_bits(atoi(argv[1])), write(1, "\n", 1));
}