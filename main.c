#include "genetics.h"

int main(void) {
    char sequences[NUM_SEQUENCES][SEQUENCE_LENGTH];
    srand(time(NULL)); // Seed random number generator

    initializeSequences(sequences);
    displaySequences(sequences);

    while(1) {
        int option;
        // Print menu
        printf("Choose an operation:\n1. Calculate Similarity\n2. Mutate Sequence\n3. Exit\n");
        printf("Enter your choice: ");
        scanf(" %d", &option);
        switch(option) {
            case 1: // Option 1: Calculate Similarity
                int index1, index2;
                printf("Enter the indices of the two sequences to compare (0 to 4): ");
                scanf(" %d %d", &index1, &index2);
                
                // Calculate similarity, display result
                float similarity = calculateSimilarity(sequences, index1, index2);
                printf("Similarity between sequence %d and %d: %.2f%%\n", index1, index2, similarity * 100);
                // Determine relationship, display result
                if (areRelated(similarity)) printf("The individuals are related.\n");
                else printf("The individuals are not related.\n");
                break;
            case 2: // Option 2: Mutate Sequence
                int index, mutations;
                printf("Enter the index of the sequence to mutate (0 to %d): ", NUM_SEQUENCES - 1);
                scanf(" %d", &index);
                printf("How many positions to mutate? (Up to %d): ", SEQUENCE_LENGTH);
                scanf(" %d", &mutations);

                // Value validation
                if (index < 0 || index > NUM_SEQUENCES-1 || mutations < 0 || mutations > SEQUENCE_LENGTH) { 
                    printf("Invalid value(s).\n");
                    break;
                }

                // Mutate sequence
                printf("Performing %d mutation(s) on sequence %d...\n", mutations, index);
                mutateSequence(sequences, index, mutations);
                printf("\n");

                // Display updated sequence
                printf("Updated Genetic Sequences:\n");
                displaySequences(sequences);
                break;
            case 3: // Option 3: Exit Program
                option = -1;
                break;
            default: // Invalid input
                printf("Invalid operation.\n");
                break;
        }
        printf("\n");

        // User exit program selected
        if (option == -1) break;
    }
    return 0;
}