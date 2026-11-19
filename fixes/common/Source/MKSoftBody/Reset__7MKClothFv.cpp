void MKCloth::Reset() {
    u8 *node;
    Matrix *var_r30;
    s32 var_r29;
    s32 var_r31;
    s32 idx;
    s32 nodes;

    var_r30 = NULL;
    if (MKModel_GetAnimation(this->unkC) != NULL) {
        var_r30 = (Matrix *) MKModel_GetWorldMatrix(this->unkC);
        nodes = ((Animation *) (MKModel_GetAnimation(this->unkC)))->GetNmbrOfNodes();
        var_r30 = ((Animation *) (MKModel_GetAnimation(this->unkC)))->CalculateMatrices(NULL, (s32) nodes, NULL, var_r30);
    }
    var_r29 = 0;
    var_r31 = 0;
    while (var_r29 < M2C_FIELD(M2C_FIELD(this, u8 **, 4), s32 *, 8)) {
        idx = M2C_FIELD(M2C_FIELD(M2C_FIELD(this, u8 **, 4), u8 **, 0xC) + var_r31 + 0x20, s32 *, 0);
        node = M2C_FIELD(this, u8 **, 0) + idx * 0x38;
        this->GetWorldPos(*(MKVector3 *) node, var_r29, var_r30);
        var_r29 += 1;
        var_r31 += 0x40;
        M2C_FIELD(node, f64 *, 0x10) = M2C_FIELD(node, f64 *, 0);
        M2C_FIELD(node, f64 *, 0x18) = M2C_FIELD(node, f64 *, 8);
    }
}
