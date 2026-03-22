# WordCount

`WordCount` is a small C command-line program that counts either characters or words in a plain English text file.

## Features

- `-c`: count characters
- `-w`: count words

Spaces, tabs, and newlines are all counted as characters. Words are separated by spaces, tabs, newlines, or commas.

## Build

```bash
make
```

## Usage

```bash
./WordCount -c input.txt
./WordCount -w input.txt
```

## Output

- Character mode: `字符数：n`
- Word mode: `单词数：n`

## Files

- `WordCount.c`: main source file
- `Makefile`: build script
