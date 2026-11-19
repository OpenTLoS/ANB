void MKMaterial_SetFogColor(const MKVector4 &arg0) {
    GXColor sp8;

    MKMaterial_fogColor[0] = (s8) (255.0f * arg0.unk0);
    MKMaterial_fogColor[1] = (s8) (255.0f * arg0.unk4);
    MKMaterial_fogColor[2] = (s8) (255.0f * arg0.unk8);
    *(s32 *) &sp8 = *(s32 *) MKMaterial_fogColor;
    GXSetFogColor(sp8);
}
