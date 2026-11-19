void Crate::Deinit() {
    u8 Crate_ParentDestroyed(Attachment *arg0, void *arg1);
    Attachment *temp_r30_1966;
    Attachment *var_r3_1963;
    MKModel *temp_r3_1976;

    var_r3_1963 = this->unk1DC.unk4;
    goto test_3;
loop_3:
    temp_r30_1966 = var_r3_1963->unk4;
    if (Crate_ParentDestroyed(var_r3_1963, this) == 0) {
        goto done_3;
    }
    var_r3_1963 = temp_r30_1966;
test_3:
    if (var_r3_1963 != &this->unk1DC) {
        goto loop_3;
    }
done_3:
    temp_r3_1976 = this->unk188;
    if (temp_r3_1976 != NULL) {
        MKModel_Destroy(temp_r3_1976);
    }
    this->unk188 = NULL;
    this->unk190.Deinit();
    this->unkE0.Deinit();
    GameProp::Deinit();
}
