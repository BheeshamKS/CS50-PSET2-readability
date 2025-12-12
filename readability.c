#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_letters(string s);
int count_sentences(string s);
int count_words(string s);

int main(void)
{
    // text input
    string text;
    do
    {
        text = get_string("Text: ");
    }
    while (strlen(text) == 0 || text[0] == ' ');

    // results
    float num_letters = count_letters(text);
    float num_sentences = count_sentences(text);
    float num_words = count_words(text);

    // averages
    float avg_letters = (num_letters / num_words) * 100;
    float avg_sentences = (num_sentences / num_words) * 100;

    //  Coleman-Liau index formula
    int index = round(0.0588 * avg_letters - 0.296 * avg_sentences - 15.8);

    // Outputs grade
    if (index > 0 && index < 16)
    {
        printf("Grade %i", index);
    }
    else if (index >= 16)
    {
        printf("Grade 16+");
    }
    else if (index <= 0)
    {
        printf("Before Grade 1");
    }
    printf("\n");
}

// counts letters in whole text
int count_letters(string s)
{
    int letters = 0;
    for (int i = 0; (s[i]) != '\0'; i++)
    {
        if (isalpha(s[i]))
        {
            letters++;
        }
    }
    return letters;
}

// counts sentences in whole text by checking ('!', '.', '?')
int count_sentences(string s)
{
    int sentences = 0;

    for (int i = 0; (s[i]) != '\0'; i++)
    {
        if ((s[i]) == '.' || (s[i]) == '?' || (s[i]) == '!')
        {
            sentences++;
        }
    }
    return sentences;
}

// counts words by how many spaces are there and adding +1 to get count of words
int count_words(string s)
{
    int words = 1;

    for (int i = 0; (s[i]) != '\0'; i++)
    {
        if (isspace(s[i]))
        {
            words++;
        }
    }
    return words;
}
