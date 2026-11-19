MKAnim *AddToStringTable(char *arg0, const char *arg1) {
    const char *var_r29;
    char *var_r28;
    u32 temp_r30;
    u32 temp_r31;

    var_r29 = arg1;
    var_r28 = arg0;
    temp_r30 = strlen(var_r29);
    while (*var_r28 != 0) {
        temp_r31 = strlen(var_r28);
        if (temp_r31 == temp_r30 && strcmpi(var_r28, var_r29) == 0) {
            return (MKAnim *) var_r28;
        }
        var_r28 = var_r28 + temp_r31 + 1;
    }
    strcpy(var_r28, var_r29);
    var_r28[temp_r30 + 1] = 0;
    return (MKAnim *) var_r28;
}
