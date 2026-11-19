void DragonStatue::Message(MKMessage *arg0) {
    struct DragonStatueMsg {
        s32 type;
        s32 pad;
        f64 a;
        f64 b;
        f64 c;
        f64 d;
        f32 e;
        u8 f;
        u8 g;
    } msg;
    union {
        f64 d;
        f32 f[2];
    } xy;
    union {
        f64 d;
        f32 f[2];
    } zz;
    MKVector3 sp98;
    MKVector3 scaled;
    MKVector3 *pos;
    MKVector3 vec;
    s32 temp_r0;

    ((KDSoundPlayer *) &this->unk104)->Message(arg0);
    ((KDSoundPlayer *) &this->unk12C)->Message(arg0);
    if ((s32) arg0->unk0 == 0xB5) {
        sp98 = MKVector(0.7f, 0.7f, 0.7f);
        scaled.unk0 = sp98.unk0 * 10.0f;
        scaled.unk4 = sp98.unk4 * 10.0f;
        scaled.unk8 = sp98.unk8 * 10.0f;
        xy.f[0] = scaled.unk0;
        xy.f[1] = scaled.unk4;
        zz.f[0] = scaled.unk8;

        msg.type = 0x419;
        msg.pad = 0;
        msg.a = this->unkD8;
        msg.b = M2C_FIELD(this, f64 *, 0xE0);
        msg.c = xy.d;
        msg.d = zz.d;
        msg.e = 6000.0f;
        msg.f = 1;
        msg.g = 1;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(&gb, void **, 0x3B8), void **, 0x44), M2C_UNK (**)(void *, s32 *, M2C_UNK, f64, f64, f64, f64), 0x2C)(M2C_FIELD(&gb, void **, 0x3B8), (s32 *) &msg, 0x419, msg.b, msg.a, msg.d, msg.c);
        this->unkA0 = M2C_FIELD(&gb, f32 *, 0x30C) + 0.2f;
        temp_r0 = this->unk100;
        if (temp_r0 == 0) {
            this->unk100 = 3;
            this->unk90.Send(NULL);
            KDSound_Play3d(GS_DragonStatueStart, (const MKVector3 *) ((u8 *) this->unk8 + 0x30), 0U, -1, 0.0f, false);
        } else if (temp_r0 == 1) {
            this->unk100 = 2;
            this->unk98.Send(NULL);
            KDSound_Play3d(GS_DragonStatueStart, (const MKVector3 *) ((u8 *) this->unk8 + 0x30), 0U, -1, 0.0f, false);
            this->unkB8 = -this->unkB8;
            this->unkBC = -this->unkBC;
            this->unkC0 = -this->unkC0;
            this->unkC8 = -this->unkC8;
            this->unkCC = -this->unkCC;
            this->unkD0 = -this->unkD0;
            this->unkE8 = -this->unkE8;
            this->unkF0 = -this->unkF0;
            this->unkEC = 0.0f;
            this->unkA8 = 0.0f;
            this->unkAC = 2000.0f;
            this->unkB0 = 0.0f;

            pos = (MKVector3 *) ((u8 *) this->unk8 + 0x30);
            vec.unk0 = pos->unk0 + this->unkA8;
            vec.unk4 = pos->unk4 + this->unkAC;
            vec.unk8 = pos->unk8 + this->unkB0;
            M2C_FIELD(M2C_FIELD(this, void **, 0x44), void (**)(void *, MKVector3 *), 0x38)(this, &vec);
            this->unkA8 = 0.0f;
            this->unkAC = 0.0f;
            this->unkB0 = 0.0f;
        }
    }
    KDProp::Message(arg0);
}
