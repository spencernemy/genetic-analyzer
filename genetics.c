#include "genetics.h"

// Initialize genetic sequences
void initializeSequences(char sequences[NUM_SEQUENCES][SEQUENCE_LENGTH]) {
    for(int i = 0; i < NUM_SEQUENCES; i++) {
        for (int j = 0; j < SEQUENCE_LENGTH; j++) {
            sequences[i][j] = randNucleotide();
        }
    }
}

// Print array in readable format
void displaySequences(char sequences[NUM_SEQUENCES][SEQUENCE_LENGTH]) {
    for(int i = 0; i < NUM_SEQUENCES; i++) {
        for (int j = 0; j < SEQUENCE_LENGTH; j++) {
            printf("%c ", sequences[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// Calculate similarity between sequences in decimal format
float calculateSimilarity(char sequences[NUM_SEQUENCES][SEQUENCE_LENGTH], int index1, int index2) {
    if (index1 < 0 || index1 >= NUM_SEQUENCES || index2 < 0 || index2 >= NUM_SEQUENCES) return -1.0; // If outside bounds

    // checks each index in sequences against each other to determine similarity
    float result = 0;
    for (int i = 0; i < SEQUENCE_LENGTH; i++) {
        if (sequences[index1][i] == sequences[index2][i]) result++;
    }
    result /= SEQUENCE_LENGTH; // takes average

    return result;
}

// Determine relationship between sequences
int areRelated(float similarity) {  
    if (similarity >= 0.7) return 1;
    return 0;
}

// Randomly mutate sequence based on user input sequence index and # of mutations
void mutateSequence(char sequences[NUM_SEQUENCES][SEQUENCE_LENGTH], int index, int mutations) {
    if (index < 0 || index >= NUM_SEQUENCES || mutations < 0 || mutations > SEQUENCE_LENGTH) {
        printf("Invalid value(s).\n");
        return; // returns if index out of bounds
    }

    int used[SEQUENCE_LENGTH] = {0}; // Array to track already-mutated indices
    for (int i = 0; i < mutations; i++) {
        // Choose random index to mutate
        int randInt;
        do {
            randInt = rand() % SEQUENCE_LENGTH;
        } while (used[randInt]); // Validate that it has not already been mutated
        used[randInt] = 1; // Mark index as mutated

        // Choose random nucleotide to mutate value at index into
        char old, new;
        do {
            old = sequences[index][randInt];
            new = randNucleotide();
        } while (old == new); // Validate nucleotide actually mutated
        sequences[index][randInt] = new;
        printf("Mutated seq[%d][%d]: %c -> %c\n", index, randInt, old, new);
    }
}

// Helper function to generate random nucleotide
char randNucleotide() {
    int randInt;
    randInt = rand() % 4; // Generates random number between 0-3
    switch(randInt) {
        case 0:
            return 'A';
        case 1:
            return 'T';
        case 2:
            return 'C';
        case 3:
            return 'G';
    }
}
