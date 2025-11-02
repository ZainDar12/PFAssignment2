#include <stdio.h>
#include <string.h>
void encodemessage(char message[]){
    int start = 0;
    int end= strlen(message) - 1;
    char temp;
    while(start < end){
        temp = message[start];
        message[start] = message[end];
        message[end] = temp;
        start++;
        end--;
    }
    // Toggle bits for every character in-place
    for (int i = 0; i < strlen(message); i++) {
        message[i] ^= (1 << 1);
        message[i] ^= (1 << 4);
    }
    printf("The encoded message is:\n%s\n", message);
}

void decodemessage(char message[]){
    for (int i = 0; i < strlen(message); i++) {
    message[i] ^= (1 << 1); 
    message[i] ^= (1 << 4);  
}
    int start = 0;
    int end= strlen(message) - 1;
    char temp;
    while(start < end){
        temp = message[start];
        message[start] = message[end];
        message[end] = temp;
        start++;
        end--;
    }
    printf("The decoded message is: %s\n", message);
    for (int i =0; i<strlen(message); i++){
        printf("%c", message[i]);
    }
}
int main(){
    char message[100];
    int choice;
    do {
        printf("Please enter your choice \n 1: Encode a message \n 2: Decode a message 3: Exit\n");
        scanf("%d", &choice);
        getchar();  // consume the newline character left by scanf
        switch (choice) {
                case 1:
                    printf("Enter the message to encode: ");
                    fgets(message, sizeof(message), stdin);// read characters including spaces
                    message[strcspn(message, "\n")] = 0; // remove the newline character if present replaced by null character
                    encodemessage(message);
                    break;
                case 2:
                    printf("Enter the message to decode: ");
                    fgets(message, sizeof(message), stdin);
                    message[strcspn(message, "\n")] = 0;
                    decodemessage(message);
                    break;
                case 3:
                    printf("Exiting...\n");
                    break;
                default:
                    printf("Invalid choice\n");
            }
    } while (choice != 3);

    return 0;
}