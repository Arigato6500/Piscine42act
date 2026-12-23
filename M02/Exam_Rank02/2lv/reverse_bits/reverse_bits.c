#include <unistd.h>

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

unsigned char	reverse_bits(unsigned char octet)
{
    int shift = 7;
    int rever = 0;
    while (shift >= 0)
    {
        rever = (rever << 1) | (octet & 1);
        octet >>= 1;
        shift--;
    }
}

int main(void)
{
    print_bits(38);
    write(1, "\n", 1);
    return (print_bits(reverse_bits(38)), 0);
}