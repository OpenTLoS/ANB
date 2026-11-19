s32 MKMat_MK2_Standard_BEGIN_INTERNAL() {
    void HandleOmniLights(void);
    MKMat_MK2_Standard *temp_r31_2199;

    temp_r31_2199 = (MKMat_MK2_Standard *) (gpCurrentMaterial);
    if ((s8) init_537 == 0) {
        pOverlay_536 = NULL;
        init_537 = 1;
    }
    if ((s8) init_540 == 0) {
        viewCounter_539 = 0;
        init_540 = 1;
    }
    if (((s32) currentInternalPass == 0) && (gpMKcurrentMaterialEffectorMask & 1)) {
        HandleOmniLights();
    }
    if ((s32) currentInternalPass == 0) {
        currentInternalPass += 1;
        if (((MKMat_MK2_Standard *) gpPreviousMaterial != (MKMat_MK2_Standard *) gpCurrentMaterial) || ((s32) viewCounter_539 != (s32) MKView_SettingsCounter)) {
            gpPreviousMaterial = (MKMat_MK2_Standard *) (gpCurrentMaterial);
            viewCounter_539 = MKView_SettingsCounter;
            temp_r31_2199->UsePass();
            pOverlay_536 = M2C_FIELD(temp_r31_2199, MKMaterial **, 0x3C);
        }
        return 1;
    }
loop_14:
    if (((MKMaterial *) pOverlay_536 != NULL) && (MKMaterial_GetParameter(pOverlay_536, (MKMaterialParameter) 6) != 0)) {
        pOverlay_536 = pOverlay_536->unk3C;
        goto loop_14;
    }
    if ((MKMaterial *) pOverlay_536 != NULL) {
        gpPreviousMaterial = (MKMat_MK2_Standard *) pOverlay_536;
        ((MKMat_MK2_Standard *) pOverlay_536)->UsePass();
        pOverlay_536 = pOverlay_536->unk3C;
        currentInternalPass += 1;
        return 1;
    }
    currentInternalPass = 0;
    return 0;
}
