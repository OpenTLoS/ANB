s16 GetFrameOrProportion(MKIniLine *arg0, int arg1, MKAnim *arg2) {
    s16 temp_r31_3993;

    if ((arg0->GetString(arg1) != 0U) && (strchr((const char *) arg0->GetString(arg1), 0x2E) != NULL)) {
        temp_r31_3993 = arg2->unkA;
        return temp_r31_3993 + (s32) (arg0->GetFloat(arg1) * (f32) (arg2->unkC - temp_r31_3993));
    }
    return arg0->GetInt(arg1);
}
