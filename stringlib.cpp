#include "string.hpp"
int strLength(char *str)
{
    int length = 0;
    int i = 0;

    while (str[i] != '\0')
    {
        length++;
        i++;
    }
    return length+1;
}
int strAsci(char *str)
{
    int asciSize = 0;
    int i = 0;
    while (str[i] != '\0')
    {
        asciSize += str[i];
        i++;
    }
    return asciSize;
}
int strCompare(char *str1, char *str2)
{
    int result = 0;
    if (strLength(str1) > strLength(str2) && strAsci(str1) > strAsci(str2))
    {
        result = 11;
    }
    else if (strLength(str1) < strLength(str2) && strAsci(str1) < strAsci(str2))
    {
        result = 22;
    }
    else if (strLength(str1) < strLength(str2) && strAsci(str1) > strAsci(str2))
    {
        result = 21;
    }
    else if (strLength(str1) == strLength(str2) && strAsci(str1) < strAsci(str2))
    {
        result = 32;
    }
    else
    {
        result = 33;
    };
    return result;
}
char *strLowercase(char *str)
{
    int i = 0;
    while (str[i] != '\0')
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        i++;
    }
    return str;
}

char *strUppercase(char *str)
{
    int i = 0;
    while (str[i] != '\0')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
        i++;
    }
    return str;
}

void strConcat(char *str)
{
    int j = 0;
    int i = 0;
    while (str[i] != '\0')
    {
        if (str[i] != ' ')
        {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';
}
char * strAppend(char *str1, char *str2, int size1) 
{
int length2=strLength(str2);
int length1=strLength(str1);
int i=0;
if (length2>(size1 - strLength(str1))) {
return 0;
}
else {
   str1[length1-1]=' ';
while (str2[i] != '\0') {
str1[length1+i] = str2[i];
i++;
}
str1[length1+i]='\0';
return str1;
}
}

char * strCopy(char *str1, char *str2)
{
    int i = 0;
    while (str1[i] != '\0')
    {
        str2[i] = str1[i];
        i++;
    }
    str2[i] = '\0';
    return str1;

}