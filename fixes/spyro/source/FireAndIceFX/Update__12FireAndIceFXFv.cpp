void FireAndIceFX::Update(void) {
    MKVector3 sp68;
    MKVector3 sp58;
    MKVector3 sp48;
    MKVector3 sp38;
    MKVector3 sp28;
    MKVector3 sp18;
    f32 sp10;
    f32 temp_f2_657;
    f32 temp_f2_784;
    f32 var_f0_625;
    f32 var_f0_658;
    f32 var_f0_752;
    f32 var_f0_785;
    s32 temp_r0_608;

    temp_r0_608 = this->unk78;
    switch (temp_r0_608) {
    case 1:
        var_f0_625 = this->unk94 + gUpdateTimeDelta;
        if (var_f0_625 < 1.0f) {

        } else {
            var_f0_625 = 1.0f;
        }
        if (var_f0_625 > 0.0f) {

        } else {
            var_f0_625 = 0.0f;
        }
        this->unk94 = var_f0_625;
        if (this->unk94 >= 0.99f) {
            this->unk94 = 1.0f;
        }
        if (((u8) this->unkA4 != 0) && (this->unk94 == 1.0f)) {
            temp_f2_657 = this->unk8C;
            var_f0_658 = this->unk80 + gUpdateTimeDelta;
            if (var_f0_658 < temp_f2_657) {

            } else {
                var_f0_658 = temp_f2_657;
            }
            if (var_f0_658 > 0.0f) {

            } else {
                var_f0_658 = 0.0f;
            }
            this->unk80 = var_f0_658;
            if (this->unk80 >= this->unk8C) {
                this->unk78 = 0;
                return;
            }
            sp28 = MKVector(100.0f, 100.0f, 100.0f);
            sp38 = ((MKVector3 *) &this->unk50)->operator*(gUpdateTimeDelta);
            sp10 = this->unk48 + sp38.unk8;
            sp48.unk0 = this->unk40 + sp38.unk0;
            sp48.unk4 = this->unk44 + sp38.unk4;
            sp48.unk8 = sp10;
            sp58 = MKVector(1.0f, 0.1f, 1.0f);
            sp18 = Min(sp48, sp28);
            sp68 = Max(sp18, sp58);
            M2C_FIELD(this, MKVector3 *, 0x40) = sp68;
            this->unk50 += 30.0f * gUpdateTimeDelta;
            this->unk58 += 30.0f * gUpdateTimeDelta;
            this->unk54 += 3.0f * gUpdateTimeDelta;
            goto block_27;
        }
block_27:
        this->unk84 += gUpdateTimeDelta;
        if (this->unk84 > 0.2f) {
            this->unk84 = 0.0f;
            return;
        }
    case 3:
        return;
    case 2:
        var_f0_752 = (2.0f * gUpdateTimeDelta) + this->unk94;
        if (var_f0_752 < 1.0f) {

        } else {
            var_f0_752 = 1.0f;
        }
        if (var_f0_752 > 0.0f) {

        } else {
            var_f0_752 = 0.0f;
        }
        this->unk94 = var_f0_752;
        if (this->unk94 >= 0.99f) {
            this->unk94 = 1.0f;
        }
        if (((u8) this->unkA4 != 0) && (this->unk94 == 1.0f)) {
            temp_f2_784 = this->unk88;
            var_f0_785 = this->unk80 + gUpdateTimeDelta;
            if (var_f0_785 < temp_f2_784) {

            } else {
                var_f0_785 = temp_f2_784;
            }
            if (var_f0_785 > 0.0f) {

            } else {
                var_f0_785 = 0.0f;
            }
            this->unk80 = var_f0_785;
            if (this->unk80 >= this->unk88) {
                this->unk78 = 0;
                return;
            }
        }
        break;
    case 4:
        this->unk9C -= gUpdateTimeDelta;
        if (this->unk9C < 0.0f) {
            this->unk9C = 0.125f;
        }
        this->unkA0 -= gUpdateTimeDelta;
        if (this->unkA0 <= 0.0f) {
            SetState(lit_539, 1.0f);
            return;
        }
        break;
    case 5:
        this->unkA0 -= gUpdateTimeDelta;
        if (this->unkA0 <= 0.0f) {
            SetState(lit_543, 1.0f);
        }
        break;
    }
}
