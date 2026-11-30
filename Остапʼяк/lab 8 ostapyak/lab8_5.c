printf("=== Завдання 4: Масив з 20 випадкових чисел (мін, макс, сума) ===\n");
    int arr20[20];
    for (int i = 0; i < 20; ++i) {
        arr20[i] = rand() % 100;
    }

    printf("Елементи масиву з 20 чисел:\n");
    for (int i = 0; i < 20; ++i) {
        printf("%2d ", arr20[i]);
    }
    printf("\n");

    int min_val, max_val, sum_val;
    find_min_max_sum(arr20, &min_val, &max_val, &sum_val);

    printf("Мінімальний елемент: %d\n", min_val);
    printf("Максимальний елемент: %d\n", max_val);
    printf("Сума всіх елементів: %d\n", sum_val);

    return 0;
}