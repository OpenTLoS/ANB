void MaterialInfo::Create(MKModel *arg0) {
    MKMaterial *temp_r3_3987;

    if (arg0 != NULL) {
        temp_r3_3987 = Tools_GetMatchingMaterial(arg0, (const char *) this->unk0);
        if (temp_r3_3987 != NULL) {
            this->unk4 = ((CustomMaterialUpdateManager *) ((s8 *) &gb + 0x2BC))->Create(temp_r3_3987, this->unk8);
        }
    }
}
