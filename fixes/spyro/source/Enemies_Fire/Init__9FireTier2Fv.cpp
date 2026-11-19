extern "C" FireTier2Goal_Think *__ct__19FireTier2Goal_ThinkFv(FireTier2Goal_Think *);

void FireTier2::Init() {
    FireTier2Goal_Think *var_r31_1051;
    void *operator new(unsigned long, const char *, int);

    Enemy::Init();
    var_r31_1051 = (FireTier2Goal_Think *) operator new(0x80U, NULL, 0);
    if (var_r31_1051 != NULL) {
        var_r31_1051 = __ct__19FireTier2Goal_ThinkFv(var_r31_1051);
    }
    var_r31_1051->Init((Enemy *) this);
    this->unkA3C = (void **) var_r31_1051;
}
