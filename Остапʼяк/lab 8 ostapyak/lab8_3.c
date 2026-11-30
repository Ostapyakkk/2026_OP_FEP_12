printf("=== Завдання 3а: Пошук елемента за індексом в одновимірному масиві ===\n");
    int target_index = 4;
    int *p1 = get_1d_element(arr10, 10, target_index);

    if (p1 != NULL) {
        printf("Елемент з індексом %d дорівнює: %d (його адреса: %p)\n",
               target_index, *p1, (void*)p1);
    } else {
        printf("Елемент відсутній!\n");
    }
    printf("\n");