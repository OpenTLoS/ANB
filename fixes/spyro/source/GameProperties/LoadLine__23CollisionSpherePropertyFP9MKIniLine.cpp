s32 CollisionSphereProperty::LoadLine(MKIniLine *arg0) {
    s32 var_r31_261;

    var_r31_261 = 0;
    if (((u8) arg0->LoadFloat("CollisionRadius", &this->unk14, 0) != 0) || ((u8) arg0->LoadFloat("YOffset", &this->unk18, 0) != 0) || ((u8) KDProp_LoadMaterialID(arg0, "MaterialID", (int *) &this->unk1C) != 0) || ((u8) arg0->LoadString("origin", (const char **) &this->unk10, 0) != 0)) {
        var_r31_261 = 1;
    }
    return var_r31_261;
}
