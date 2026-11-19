void Platform::UpdateBob() {
    PlatformDescriptor *desc;
    f64 sp10;
    f64 sp8;

    desc = checked_cast<PlatformDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, u8 *, 0x118) != 0) {
        sp8 = M2C_FIELD(this->unk8, f64 *, 0x30);
        sp10 = M2C_FIELD(this->unk8, f64 *, 0x38);
        (*(f32 *) ((u8 *) &sp8 + 0x4)) += M2C_FIELD(desc, f32 *, 0x11C) * _table_sinf(6.2831855f * (this->unkB8 * M2C_FIELD(desc, f32 *, 0x120)));
        SetPos(*(MKVector3 *) &sp8);
    }
}
