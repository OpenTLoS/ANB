void MKCollisionManager::Init(const char **arg0, int arg1, MKSceneManager *arg2, int arg3) {
    MKCollisionModel *temp_r28_3121;
    MKCollisionModel *var_r3_3141;
    f32 temp_f1_3158;
    f32 temp_f1_3167;
    f32 temp_f1_3176;
    f32 temp_f1_3185;
    f32 temp_f1_3194;
    f32 temp_f1_3203;
    f32 var_f0_3157;
    f32 var_f0_3166;
    f32 var_f0_3175;
    f32 var_f0_3184;
    f32 var_f0_3193;
    f32 var_f0_3202;
    s32 var_ctr_3223;
    s32 var_r29_3114;
    s32 var_r30_3109;
    s32 var_r3_3222;
    s8 *temp_r4_3226;
    void *temp_r0_3229;
    void *operator new[](unsigned long, const char *, int);

    var_r30_3109 = 0;
    var_r29_3114 = 0;
    this->unk38 = 1;
    this->unk34 = (void **) arg2;
    this->unk24 = NULL;
    this->unk30 = NULL;
    while (var_r29_3114 < arg3) {
        temp_r28_3121 = this->unk28;
        this->unk28 = (MKCollisionModel *) (CreateCollisionModel(*(const char **) ((s8 *) arg0 + var_r30_3109), arg1));
        var_r29_3114 += 1;
        var_r30_3109 += 4;
        M2C_FIELD(this->unk28, MKCollisionModel **, 0x48) = temp_r28_3121;
    }
    M2C_FIELD(this, f64 *, 0) = (f64) M2C_FIELD(&MKVector3::zero, f64 *, 0);
    M2C_FIELD(this, f64 *, 8) = (f64) M2C_FIELD(&MKVector3::zero, f64 *, 8);
    M2C_FIELD(this, f64 *, 0x10) = (f64) M2C_FIELD(&MKVector3::zero, f64 *, 0);
    M2C_FIELD(this, f64 *, 0x18) = (f64) M2C_FIELD(&MKVector3::zero, f64 *, 8);
    var_r3_3141 = this->unk28;
    while (var_r3_3141 != NULL) {
        if (var_r3_3141 == (MKCollisionModel *) this->unk28) {
            M2C_FIELD(this, f64 *, 0) = (f64) M2C_FIELD(var_r3_3141, f64 *, 8);
            M2C_FIELD(this, f64 *, 8) = (f64) M2C_FIELD(var_r3_3141, f64 *, 0x10);
            M2C_FIELD(this, f64 *, 0x10) = (f64) M2C_FIELD(var_r3_3141, f64 *, 0x18);
            M2C_FIELD(this, f64 *, 0x18) = (f64) M2C_FIELD(var_r3_3141, f64 *, 0x20);
        } else {
            var_f0_3157 = var_r3_3141->unk8.unk10;
            temp_f1_3158 = this->unk10;
            if (var_f0_3157 > temp_f1_3158) {

            } else {
                var_f0_3157 = temp_f1_3158;
            }
            this->unk10 = var_f0_3157;
            var_f0_3166 = var_r3_3141->unk8.unk14;
            temp_f1_3167 = this->unk14;
            if (var_f0_3166 > temp_f1_3167) {

            } else {
                var_f0_3166 = temp_f1_3167;
            }
            this->unk14 = var_f0_3166;
            var_f0_3175 = var_r3_3141->unk8.unk18;
            temp_f1_3176 = this->unk18;
            if (var_f0_3175 > temp_f1_3176) {

            } else {
                var_f0_3175 = temp_f1_3176;
            }
            this->unk18 = var_f0_3175;
            var_f0_3184 = var_r3_3141->unk8.unk0;
            temp_f1_3185 = this->unk0;
            if (var_f0_3184 < temp_f1_3185) {

            } else {
                var_f0_3184 = temp_f1_3185;
            }
            this->unk0 = var_f0_3184;
            var_f0_3193 = var_r3_3141->unk8.unk4;
            temp_f1_3194 = this->unk4;
            if (var_f0_3193 < temp_f1_3194) {

            } else {
                var_f0_3193 = temp_f1_3194;
            }
            this->unk4 = var_f0_3193;
            var_f0_3202 = var_r3_3141->unk8.unk8;
            temp_f1_3203 = this->unk8;
            if (var_f0_3202 < temp_f1_3203) {

            } else {
                var_f0_3202 = temp_f1_3203;
            }
            this->unk8 = var_f0_3202;
        }
        var_r3_3141 = M2C_FIELD(var_r3_3141, MKCollisionModel **, 0x48);
    }
    this->unk2C = (MKHeap *) operator new[](0x6000U, NULL, 0);
    var_r3_3222 = 0;
    var_ctr_3223 = 0x400;
    do {
        temp_r4_3226 = (s8 *) this->unk2C + var_r3_3222;
        var_r3_3222 += 0x18;
        M2C_FIELD(temp_r4_3226, void **, 4) = (void *) temp_r4_3226;
        temp_r0_3229 = (void *) (temp_r4_3226 + 0xC);
        M2C_FIELD(temp_r4_3226, void **, 0) = (void *) temp_r4_3226;
        M2C_FIELD(temp_r4_3226, void **, 0x10) = temp_r0_3229;
        M2C_FIELD(temp_r4_3226, void **, 0xC) = temp_r0_3229;
        var_ctr_3223 -= 1;
    } while (var_ctr_3223 != 0);
}
