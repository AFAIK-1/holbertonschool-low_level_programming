#include "hash_tables.h"

/**
 * hash_djb2 - takes a string and converts it into a hash value
 * @str: string to process
 *
 * Return: resulting hash value
 */

unsigned long int hash_djb2(const unsigned char *str)
{
    unsigned long int hash;
    int c;

    hash = 5381;

    while ((c = *str++))
    {
        hash = ((hash << 5) + hash) + c;
    }

    return (hash);
}
