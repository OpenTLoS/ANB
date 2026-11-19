extern "C" s32 stricmp(s8 *, const char *);

s32 WaterTrickleEmitter::LoadLine(MKIniLine *arg0) {
    if ((u8) MKProp::LoadLine(arg0) != 0 ||
        (u8) arg0->LoadFloat("MinEmitRate", &M2C_FIELD(this, f32 *, 0x7C), 0) != 0 ||
        (u8) arg0->LoadFloat("MaxEmitRate", &M2C_FIELD(this, f32 *, 0x80), 0) != 0 ||
        (u8) arg0->LoadInt("NumPerEmit", &M2C_FIELD(this, int *, 0x84), 0) != 0 ||
        (u8) arg0->LoadFloat("MinEmitVel", &M2C_FIELD(this, f32 *, 0x8C), 0) != 0 ||
        (u8) arg0->LoadFloat("MaxEmitVel", &M2C_FIELD(this, f32 *, 0x90), 0) != 0 ||
        (u8) arg0->LoadFloat("Angle", &M2C_FIELD(this, f32 *, 0xE0), 0) != 0) {
        return 1;
    }
    if (arg0->GetFieldName() != NULL) {
        if (stricmp(arg0->GetFieldName(), "Waypoints") == 0) {
            if (arg0->GetNmbrOfSubLines() == 0) {
                M2C_FIELD(this, u8 *, 0x94) = 0;
            } else {
                M2C_FIELD(this, u8 *, 0x94) = 1;
            }
            ((KDPathSegment *) ((s8 *) this + 0x4C))->Init();
            ((KDPathSegment *) ((s8 *) this + 0x4C))->LoadLine(arg0);
        }
    }
    return 0;
}
