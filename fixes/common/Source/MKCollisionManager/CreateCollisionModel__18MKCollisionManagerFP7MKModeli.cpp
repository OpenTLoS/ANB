MKHeap *MKCollisionManager::CreateCollisionModel(MKModel *arg0, int arg1) {
    s8 *temp_r3_430;
    s8 *temp_r30_439;
    s8 *temp_r3_425;
    s8 *var_r3_447;

    temp_r3_425 = GetFileName(arg0, arg1);
    temp_r3_430 = (s8 *) FindTemplate((const char *) temp_r3_425);
    if (temp_r3_430 != NULL) {
        M2C_FIELD(temp_r3_430, s32 *, 0x24) += 1;
        return (MKHeap *) M2C_FIELD(temp_r3_430, MKCollisionModel **, 0x20);
    }
    temp_r30_439 = this->unk24;
    if (MKHeap::Current() != NULL) {
        var_r3_447 = (signed char *) (((MKHeap *) (MKHeap::Current()))->Alloc(0x2C, NULL, 0));
    } else {
        var_r3_447 = malloc(0x2C);
    }
    this->unk24 = var_r3_447;
    M2C_FIELD(this->unk24, s8 **, 0x28) = temp_r30_439;
    strcpy((char *) this->unk24, (const char *) temp_r3_425);
    M2C_FIELD(this->unk24, MKCollisionModel **, 0x20) = ((MKCollisionModel *) temp_r3_425)->Create((const char *) temp_r3_425, arg0);
    M2C_FIELD(this->unk24, s32 *, 0x24) = 1;
    return (MKHeap *) M2C_FIELD(this->unk24, MKCollisionModel **, 0x20);
}
