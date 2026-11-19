void Animation::SetCustomMatrix(int arg0, const Matrix *arg1, AnimationMatrixPosition arg2, bool arg3) {
    MKHeap *temp_r9_2265;
    u32 *src;
    u32 *dst;
    s32 i;
    s32 temp_r8_2280;
    s32 temp_r5_2281;
    s32 temp_r6_2289;
    s32 temp_r4_2293;

    if (arg1 != NULL) {
        temp_r9_2265 = this->unk14;
        if (temp_r9_2265 != NULL) {
            src = (u32 *) arg1;
            dst = (u32 *) ((s8 *) temp_r9_2265 + (arg0 << 6));
            for (i = 0; i < 8; i++, src += 2, dst += 2) {
                dst[0] = src[0];
                dst[1] = src[1];
            }
            temp_r8_2280 = arg0 * 0x48;
            temp_r5_2281 = temp_r8_2280 + 0x66;
            *((s8 *) this + temp_r5_2281) = (u8) ((*((s8 *) this + temp_r5_2281) & ~0x40) | ((arg3 << 6) & 0x40));
            M2C_FIELD(((s8 *) this + temp_r8_2280), s32 *, 0x70) = (s32) arg2;
            return;
        }
        return;
    }
    temp_r6_2289 = arg0 * 0x48;
    M2C_FIELD(((s8 *) this + temp_r6_2289), s32 *, 0x70) = 0;
    temp_r4_2293 = temp_r6_2289 + 0x66;
    *((s8 *) this + temp_r4_2293) = (u8) (*((s8 *) this + temp_r4_2293) & ~0x40);
}
