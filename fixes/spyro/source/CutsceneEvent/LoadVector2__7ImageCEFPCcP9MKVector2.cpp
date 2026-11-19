u8 ImageCE::LoadVector2(const char *arg0, MKVector2 *arg1) {
    u8 var_r31_248;

    var_r31_248 = 0;
    if (((u8) (M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0))->IsField(arg0) != 0) && ((u8) (M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0))->AsFloat(0, &arg1->unk0) != 0) && ((u8) (M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0))->AsFloat(1, &arg1->unk4) != 0)) {
        var_r31_248 = 1;
    }
    return var_r31_248;
}
