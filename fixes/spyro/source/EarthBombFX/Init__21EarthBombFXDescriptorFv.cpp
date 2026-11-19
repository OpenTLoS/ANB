void EarthBombFXDescriptor::Init() {
    FallingLeaves *leaves;

    GamePropDescriptor::Init();
    leaves = checked_cast<FallingLeaves *, MKProp>(((MKSceneManager *) gMK)->CreateProp("FallingGlowLeaves"));
    M2C_FIELD(this, FallingLeaves **, 0xE4) = leaves;
    M2C_FIELD(this, s32 *, 0xE8) = (long) (checked_cast<KDEnvParticleSystem *, MKProp>(((MKSceneManager *) gMK)->CreateProp("EarthBeamBlastPS")));
    M2C_FIELD(this, MKMaterial **, 0xEC) = (MKMaterial *) (MKMaterial_Create("fx_EarthBomb"));
}
