printf("=== Завдання 3б: Пошук елемента в двовимірному масиві 12x12 ===\n");
    int matr12[12][12];
    for (int r = 0; r < 12; ++r) {
        for (int c = 0; c < 12; ++c) {
            matr12[r][c] = r * 10 + c;
        }
    }

    int r_idx = 2, c_idx = 5;
    int *p2 = get_2d_element(matr12, 12, 12, r_idx, c_idx);

    if (p2 != NULL) {
        printf("Елемент matr[%d][%d] дорівнює: %d (адреса: %p)\n",
               r_idx, c_idx, *p2, (void*)p2);
    } else {
        printf("NULL: Елемент відсутній за такими індексами!\n");
    }
    printf("\n");