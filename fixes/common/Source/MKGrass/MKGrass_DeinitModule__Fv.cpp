extern "C" void free(void *);

void MKGrass_DeinitModule() {
    s8 *temp_r31_2744;
    void ***temp_r31_2722;
    void ***temp_r3_2721;

    do {
        temp_r3_2721 = grassModelsList;
        temp_r31_2722 = (void ***) ((u8 *) temp_r3_2721 - 4);
        grassModelsList = temp_r31_2722;
    } while ((u32) M2C_FIELD(temp_r3_2721, u32 *, -4) != 0U);
    if (temp_r31_2722 != (void ***) &gEmptyPtrList) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_2722, NULL, 0);
        } else {
            free((void *)temp_r31_2722);
        }
    }
    temp_r31_2744 = (signed char *) (gpGrassTypes);
    grassModelsList = NULL;
    if (MKHeap::Current() != NULL) {
        ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_2744, NULL, 0);
    } else {
        free((void *)temp_r31_2744);
    }
    gpGrassTypes = NULL;
}
