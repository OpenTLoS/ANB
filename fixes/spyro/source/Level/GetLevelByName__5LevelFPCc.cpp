void *Level::GetLevelByName(const char *arg0) {
    s32 var_r31_695;
    s32 var_r30_694;

    var_r30_694 = 0;
    var_r31_695 = 0;
    goto cond_4;
loop_4:
    if (stricmp((s8 *) arg0, *(s8 **) (*(s8 **) Level::pLevelInfo + (var_r31_695 + 4))) == 0) {
        return (void *) (*(s8 **) Level::pLevelInfo + var_r31_695);
    }
    var_r30_694 += 1;
    var_r31_695 += 0x128;
cond_4:
    if (var_r30_694 < *(s32 *) Level::levelInfoCount) {
        goto loop_4;
    }
    return NULL;
}
