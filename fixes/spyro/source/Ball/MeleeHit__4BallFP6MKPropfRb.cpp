u8 Ball::MeleeHit(MKProp *arg0, float arg1, bool &arg2) {
    u8 msg[0x18];
    MKVector3 *temp_r31_709;
    s32 temp_r7_680;
    BallDescriptor *temp_r3_a;

    if (arg0 != NULL) {
        temp_r3_a = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        temp_r7_680 = M2C_FIELD(temp_r3_a, s32 *, 0x124);
        M2C_FIELD(msg, Ball **, 0x4) = NULL;
        M2C_FIELD(msg, f32 *, 0x8) = arg1;
        M2C_FIELD(msg, f32 *, 0xC) = 0.0f;
        M2C_FIELD(msg, s32 *, 0x10) = temp_r7_680;
        M2C_FIELD(msg, s32 *, 0x0) = 0x5F;
        M2C_FIELD(msg, u8 *, 0x14) = 1;
        M2C_FIELD(msg, u8 *, 0x15) = 0;
        M2C_FIELD(msg, Ball **, 0x4) = this;
        arg0->Message((MKMessage *) msg);
        if (M2C_FIELD(msg, u8 *, 0x15) != 0) {
            temp_r3_a = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
            if (M2C_FIELD(temp_r3_a, s32 *, 0x104) != 0) {
                temp_r31_709 = (MKVector3 *) ((u8 *) this->unk8 + 0x30);
                temp_r3_a = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
                KDSound_Play3d(M2C_FIELD(temp_r3_a, s32 *, 0x104), temp_r31_709, 0U, -1, 0.0f, 0U);
            }
        }
        *(u8 *) &arg2 = M2C_FIELD(msg, u8 *, 0x14);
        return M2C_FIELD(msg, u8 *, 0x15);
    }
    return 0U;
}
