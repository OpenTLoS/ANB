void MKModel_BlobDraw(const MKModel *arg0, int arg1, const MKModel_Blob *arg2) {
    s32 spC;
    s32 sp8;
    MKModel_Blob *var_r30_17;
    MeshChunk *var_r3_42;
    s32 var_r29_16;
    u32 temp_r3_38;
    void *temp_r31_24;
    void *temp_r4_34;

    var_r29_16 = arg1;
    var_r30_17 = (MKModel_Blob *) (arg2);
    sp8 = M2C_FIELD(&lit_806, s32 *, 0);
    spC = M2C_FIELD(&lit_806, s32 *, 4);
    MKMaterial_SetGeometryTransformInfo((GeometryTransformationInfo *) &sp8);
    temp_r31_24 = arg0->unk0;
loop_11:
    if (MKMaterial_Begin() != 0) {
loop_10:
        if (MKMaterial_BeginInternal() != 0) {
loop_9:
            if (var_r29_16 > 0) {
                MKMaterial_SetLocalToWorld((Matrix *) var_r30_17, 1.0f);
                MKMaterial_SetGeometryColor(*((MKVector4 *) &var_r30_17->unk40));
                temp_r4_34 = M2C_FIELD(temp_r31_24, void **, 0x30);
                temp_r3_38 = *(u32 *) (M2C_FIELD(temp_r4_34, u8 **, 0x68) + (var_r30_17->unk50 * 4));
                if (temp_r3_38 != 0U) {
                    var_r3_42 = (MeshChunk *) (M2C_FIELD(temp_r4_34, u8 **, 0x6C) + temp_r3_38);
                } else {
                    var_r3_42 = NULL;
                }
                if (var_r3_42 != NULL) {
                    MKMaterial_RenderMeshChunk(var_r3_42);
                }
                var_r30_17 = (MKModel_Blob *) ((u8 *) var_r30_17 + 0x60);
                var_r29_16 -= 1;
                goto loop_9;
            }
            goto loop_10;
        }
        goto loop_11;
    }
}
