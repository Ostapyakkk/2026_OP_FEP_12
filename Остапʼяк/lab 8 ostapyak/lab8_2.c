printf("=== Завдання 2: Масив з 10 випадкових чисел ===\n");
    int arr10[10];
    generate_array_10(arr10);

    printf("Елементи масиву: ");
    for (int i = 0; i < 10; ++i) {
        printf("%d ", arr10[i]);
    }
    printf("\n\n");