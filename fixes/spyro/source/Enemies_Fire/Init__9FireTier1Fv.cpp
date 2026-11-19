void FireTier1::Init() {
    FireTier1Goal_Think *var_r31;
    void *operator new(unsigned long, const char *, int);
    extern char __vt__12Goal_5Enemy_[];
    extern char __vt__21CompositeGoal_5Enemy_[];
    extern char __vt__19FireTier1Goal_Think[];

    Enemy::Init();
    var_r31 = (FireTier1Goal_Think *) operator new(0x38U, NULL, 0);
    if (var_r31 != NULL) {
        M2C_FIELD(var_r31, void **, 0) = (void *) __vt__12Goal_5Enemy_;
        var_r31->unk4 = 0;
        var_r31->unk8 = 1;
        var_r31->unk9 = 0;
        var_r31->unkC = NULL;
        M2C_FIELD(var_r31, void **, 0) = (void *) __vt__21CompositeGoal_5Enemy_;
        var_r31->unk1C = NULL;
        var_r31->unk18 = 0;
        var_r31->unk10 = 0;
        var_r31->unk14 = 0;
        M2C_FIELD(var_r31, void **, 0) = (void *) __vt__19FireTier1Goal_Think;
    }
    var_r31->Init((Enemy *) this);
    this->unkA3C = (void **) var_r31;
}
