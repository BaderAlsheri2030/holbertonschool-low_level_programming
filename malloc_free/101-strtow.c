#include "main.h"
#include <stdlib.h>

/**
 * count_words - Counts words separated by spaces
 * @str: String to scan
 *
 * Return: Number of words
 */
unsigned int count_words(char *str)
{
	unsigned int count;
	unsigned int i;

	count = 0;
	i = 0;
	while (str[i] != '\0')
	{
		while (str[i] == ' ')
			i++;

		if (str[i] != '\0')
		{
			count++;
			while (str[i] != ' ' && str[i] != '\0')
				i++;
		}
	}

	return (count);
}

/**
 * copy_word - Copies one word into a new allocation
 * @str: Source string
 * @start: Starting index of the word
 * @length: Number of characters in the word
 *
 * Return: Pointer to the copy, or NULL on failure
 */
char *copy_word(char *str, unsigned int start, unsigned int length)
{
	char *word;
	unsigned int i;

	word = malloc((length + 1) * sizeof(*word));
	if (word == NULL)
		return (NULL);

	for (i = 0; i < length; i++)
		word[i] = str[start + i];

	word[length] = '\0';
	return (word);
}

/**
 * free_words - Frees allocated words and their array
 * @words: Array of word pointers
 * @count: Number of allocated words
 *
 * Return: Nothing
 */
void free_words(char **words, unsigned int count)
{
	unsigned int i;

	for (i = 0; i < count; i++)
		free(words[i]);

	free(words);
}

/**
 * strtow - Splits a string into words
 * @str: String to split
 *
 * Return: Array of words, or NULL on failure or empty input
 */
char **strtow(char *str)
{
	char **words;
	unsigned int word_count;
	unsigned int word_index;
	unsigned int start;
	unsigned int length;
	unsigned int i;

	if (str == NULL || str[0] == '\0')
		return (NULL);

	word_count = count_words(str);
	if (word_count == 0)
		return (NULL);

	words = malloc((word_count + 1) * sizeof(*words));
	if (words == NULL)
		return (NULL);

	i = 0;
	word_index = 0;
	while (str[i] != '\0')
	{
		while (str[i] == ' ')
			i++;

		if (str[i] != '\0')
		{
			start = i;
			while (str[i] != ' ' && str[i] != '\0')
				i++;

			length = i - start;
			words[word_index] = copy_word(str, start, length);
			if (words[word_index] == NULL)
			{
				free_words(words, word_index);
				return (NULL);
			}
			word_index++;
		}
	}

	words[word_index] = NULL;
	return (words);
}
