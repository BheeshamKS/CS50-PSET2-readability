# CS50 PROBLEM SET 2 - Readability

This repository contains my solution for the Readability problem from Harvard's CS50 Problem Set 2. The program analyzes a block of text and determines the U.S. grade level needed to understand it using the **Coleman–Liau index**.

## Files
- `readability.c` : Main solution file for computing the readability grade.

## Description
The program prompts the user to input text and calculates:

- **Number of letters**
- **Number of words**
- **Number of sentences**

Using these values, it computes the Coleman–Liau index:

index = 0.0588 * L - 0.296 * S - 15.8

Where:
- `L` = average number of letters per 100 words  
- `S` = average number of sentences per 100 words  

### Output Behavior
- If index < 1 → `Before Grade 1`
- If 1 ≤ index < 16 → `Grade X`
- If index ≥ 16 → `Grade 16+`

### Example Run
Text: Congratulations! Today is your day. You're off to Great Places! You're off and away!
Grade 3

## How to Run
Compile and run using GCC with CS50 library:

```bash
gcc -o readability readability.c -lcs50
./readability```

Enter the text when prompted.
