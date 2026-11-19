#include "spyro/source/TimeDeltaModifier.h"

void FuryFXFire::ResetFury() {
    s32 spC;
    s32 sp8;
    Corona *temp_r4_118;
    ManagedLight *temp_r4_63;
    s32 var_r27_97;
    s32 var_r30_96;
    void *temp_r28_100;
    void *temp_r4_107;
    void *temp_r5_102;

    SetDefaults();
    temp_r4_63 = this->unkE8;
    if (temp_r4_63 != NULL) {
        ((LightManager *) gb.unk80)->EnableLight(temp_r4_63, 0U);
    }
    M2C_FIELD(&gb, u8 *, 0xD0) = 0;
    M2C_FIELD(&gb, TimeDeltaModifier *, 0x2CC).Disable(this->unk2EC);
    this->unk2EC = -1;
    if ((void *) M2C_FIELD(&gb, void **, 0x3B8) != NULL) {
        spC = 0;
        sp8 = 0x459;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(&gb, void **, 0x3B8), void **, 0x44), M2C_UNK (**)(s32 *), 0x2C)(&sp8);
    }
    var_r30_96 = 0;
    var_r27_97 = 0;
    do {
        temp_r28_100 = this + var_r30_96;
        temp_r5_102 = M2C_FIELD(temp_r28_100, void **, 0x130);
        M2C_FIELD(temp_r5_102, u8 *, 0xA0) = (u8) ((M2C_FIELD(temp_r5_102, u8 *, 0xA0) & ~0x80) | ((lit_1163 << 7) & 0x80));
        temp_r4_107 = M2C_FIELD(temp_r28_100, void **, 0x130);
        M2C_FIELD(temp_r4_107, u8 *, 0xA0) = (u8) (M2C_FIELD(temp_r4_107, u8 *, 0xA0) & ~0x40);
        KDSound_Stop((int *) (((u8 *) temp_r28_100) + 0x134));
        KDSound_Stop((int *) (((u8 *) temp_r28_100) + 0x15C));
        var_r27_97 += 1;
        var_r30_96 += 0x80;
    } while (var_r27_97 < 3);
    temp_r4_118 = this->unkF4;
    if (temp_r4_118 != NULL) {
        temp_r4_118->unk31 &= ~0x40;
    }
}
