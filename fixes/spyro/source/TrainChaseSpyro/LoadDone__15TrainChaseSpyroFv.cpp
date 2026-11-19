extern "C" char __vt__12SpyroEffects[];

s32 TrainChaseSpyro::LoadDone() {
    MKVector3 sp28;
    MKVector3 sp18;
    MKVector3 sp8;
    s32 var_r25_5207;
    s32 var_r29_5208;
    u16 temp_r25_5291;
    u16 temp_r26_5314;
    u16 temp_r26_5337;
    u16 temp_ret_5201;
    void *temp_r3;
    void *temp_r26_5217;
    s8 *temp_r27_5206;
    void *temp_ret_5216;
    void *temp_ret_5225;
    void (TrainChaseSpyro::*wheelCb)(MKDynamicBone *, void *);

    GameProp::LoadDone();
    this->unk2A8.Init();
    this->unk724 = MKAnimScript::Create("A001_Spyro_CART", 0);
    this->unk720 = this->unk724->unk8;
    temp_ret_5201 = Tools_GetMatchingNodeIndex(this->unk720, "Head");
    this->unk728 = (s32) temp_ret_5201;
    temp_r27_5206 = (s8 *) &lit_747 + 0xD8;
    var_r25_5207 = 0;
    var_r29_5208 = 0;
    do {
        temp_ret_5216 = this->unk724->GetAnim((const char *) Str_Printf("cart_%s", *(const char **) (temp_r27_5206 + var_r29_5208)));
        temp_r26_5217 = (s8 *) this + var_r29_5208;
        M2C_FIELD(temp_r26_5217, void **, 0x208) = temp_ret_5216;
        temp_ret_5225 = this->unk80->GetAnim((const char *) Str_Printf("cart_%s", *(const char **) (temp_r27_5206 + var_r29_5208)));
        var_r25_5207 += 1;
        M2C_FIELD(temp_r26_5217, void **, 0x234) = temp_ret_5225;
        var_r29_5208 += 4;
    } while (var_r25_5207 < 0xB);
    operator new(0x18U, NULL, 0);
    temp_r3 = (void *) M2C_ERROR(/* Read from unset register $r3 */);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__12SpyroEffects;
        M2C_FIELD(temp_r3, void **, 0) = (void *) ((s8 *) &lit_747 + 0x130);
    }
    this->unk29C = (SpyroEffects *) temp_r3;
    this->unk734.Init(0xF);
    ((Animation *) (MKModel_GetAnimation(this->unk4)))->EnableCustomMatrices(1U);
    this->unk274 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "spyro");
    this->unk278 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "rearwheel_l");
    this->unk27C = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "rearwheel_r");
    this->unk280 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "frontwheel");
    this->unk284 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "camerawobbler");
    temp_r25_5291 = Tools_GetMatchingNodeIndex(this->unk4, "rearwheel_L");
    sp28 = ((Animation *) (MKModel_GetAnimation(this->unk4)))->GetNodeOrigin((s32) temp_r25_5291);
    *(MKVector3 *) &this->unk170 = sp28;
    wheelCb = &TrainChaseSpyro::UpdateWheelBone;
    MKDynamicBone_SetUpdater((MKDynamicBone *) MKDynamicBone_AddDynamicBone(this->unk4, (s32) temp_r25_5291), *(void (**)(MKDynamicBone *, void *)) &wheelCb, (void *) &this->unk170);
    temp_r26_5314 = Tools_GetMatchingNodeIndex(this->unk4, "rearwheel_R");
    sp18 = ((Animation *) (MKModel_GetAnimation(this->unk4)))->GetNodeOrigin((s32) temp_r26_5314);
    *(MKVector3 *) &this->unk188 = sp18;
    wheelCb = &TrainChaseSpyro::UpdateWheelBone;
    MKDynamicBone_SetUpdater((MKDynamicBone *) MKDynamicBone_AddDynamicBone(this->unk4, (s32) temp_r26_5314), *(void (**)(MKDynamicBone *, void *)) &wheelCb, (void *) &this->unk188);
    temp_r26_5337 = Tools_GetMatchingNodeIndex(this->unk4, "frontwheel");
    sp8 = ((Animation *) (MKModel_GetAnimation(this->unk4)))->GetNodeOrigin((s32) temp_r26_5337);
    *(MKVector3 *) &this->unk1A0 = sp8;
    wheelCb = &TrainChaseSpyro::UpdateWheelBone;
    MKDynamicBone_SetUpdater((MKDynamicBone *) MKDynamicBone_AddDynamicBone(this->unk4, (s32) temp_r26_5337), *(void (**)(MKDynamicBone *, void *)) &wheelCb, (void *) &this->unk1A0);
    this->unk80->InitEvents((const char **) ((s8 *) &lit_747 + 0x104));
    this->unk288 = (LightProp *) ((MKSceneManager *) gMK)->CreateProp("TrainTrackLight");
    this->unk1B8.Init(this->unk4, (MKProp *) this, 2000.0f, NULL, 1500.0f);
    this->unk1B8.Show(1U);
    ((KDStateMachine<TrainChaseSpyro> *) &this->unk260)->Init((KDStateMachine<TrainChaseSpyro>::State *) ((s8 *) &lit_747 + 0x48), NULL);
    ((KDStateMachine<TrainChaseSpyro> *) &this->unk260)->SetState(this, 0, 0U);
    Disable();
    return 0;
}
