void *FireBossGraphNode::GetEdge(FireBossGraphNode *arg0, int arg1) {
    void *var_r3_134;

    var_r3_134 = this->unk18;
loop_4:
    if (var_r3_134 == NULL) {
        return NULL;
    }
    if (((u32) M2C_FIELD(var_r3_134, u32 *, 4) != (u32) arg0) || !(M2C_FIELD(var_r3_134, s32 *, 0x18) & arg1)) {
        var_r3_134 = M2C_FIELD(var_r3_134, void **, 8);
        goto loop_4;
    }
    return var_r3_134;
}
