extern "C" void *__nw__FUlPCci(unsigned long, const char *, int);
extern char __vt__12Goal_5Enemy_[] __asm__("__vt__12Goal<5Enemy>");
extern char __vt__21CompositeGoal_5Enemy_[] __asm__("__vt__21CompositeGoal<5Enemy>");
extern char __vt__24FireBossDriverGoal_Think[];

void FireBossDriver::Init() {
    void **obj;
    Goal<Enemy> *goal;

    Enemy::Init();
    obj = (void **) __nw__FUlPCci(0x30U, NULL, 0);
    if (obj != NULL) {
        M2C_FIELD(obj, void **, 0) = (void *) __vt__12Goal_5Enemy_;
        M2C_FIELD(obj, s32 *, 4) = 0;
        M2C_FIELD(obj, s8 *, 8) = 1;
        M2C_FIELD(obj, s8 *, 9) = 0;
        M2C_FIELD(obj, s32 *, 0xC) = 0;
        M2C_FIELD(obj, void **, 0) = (void *) __vt__21CompositeGoal_5Enemy_;
        M2C_FIELD(obj, s32 *, 0x1C) = 0;
        M2C_FIELD(obj, s32 *, 0x18) = 0;
        M2C_FIELD(obj, s32 *, 0x10) = 0;
        M2C_FIELD(obj, s32 *, 0x14) = 0;
        M2C_FIELD(obj, void **, 0) = (void *) __vt__24FireBossDriverGoal_Think;
    }
    this->unkB10 = obj;
    ((FireBossDriverGoal_Think *) this->unkB10)->Init((Enemy *) this);
    goal = checked_cast<Goal<Enemy> *, FireBossDriverGoal_Think>((FireBossDriverGoal_Think *) this->unkB10);
    this->unkA3C = (void **) goal;
}
