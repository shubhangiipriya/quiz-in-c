# c-quiz

A small multiple-choice quiz in C. It reads the questions from a text file, prints each one with four options, takes an answer, and gives a score at the end.

## Build and run

gcc quiz.c -o quiz
./quiz

questions.txt has to sit in the same folder as the program.

## File format

Six lines per question: the question, then four options, then the correct letter.

What year did the first iPhone come out?
2005
2007
2009
2012
b

## Notes

The first version had the questions typed into the code and compared answers with strcmp. That only accepted one-word answers, because scanf stops reading at the first space. This version reads whole lines with fgets, so answers can have spaces, and the questions live in a file, so I can add or reorder them without touching the code.

Next: shuffle the order, and ask again the ones I got wrong.
