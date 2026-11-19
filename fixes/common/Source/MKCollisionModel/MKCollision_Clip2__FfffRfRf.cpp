u8 MKCollision_Clip2(float arg0, float arg1, float arg2, float &arg3, float &arg4) {
    f32 temp_f2_5183;
    f32 temp_f2_5209;
    f32 temp_f4_5172;
    f32 temp_f5_5175;

    temp_f4_5172 = -arg1;
    temp_f5_5175 = temp_f4_5172 - arg2;
    if (arg0 > 0.0f) {
        if (temp_f5_5175 > arg0) {
            return 0U;
        }
        temp_f2_5183 = temp_f4_5172 + arg2;
        if (temp_f5_5175 > 0.0f) {
            arg3 = temp_f5_5175 / arg0;
            goto block_7;
        }
        if (temp_f2_5183 < 0.0f) {
            return 0U;
        }
block_7:
        if (temp_f2_5183 < arg0) {
            arg4 = temp_f2_5183 / arg0;
        }
        return 1U;
    }
    if (arg0 < 0.0f) {
        if (temp_f5_5175 > 0.0f) {
            return 0U;
        }
        temp_f2_5209 = temp_f4_5172 + arg2;
        if (temp_f5_5175 > arg0) {
            arg4 = temp_f5_5175 / arg0;
            goto block_17;
        }
        if (temp_f2_5209 < arg0) {
            return 0U;
        }
block_17:
        if (temp_f2_5209 < 0.0f) {
            arg3 = temp_f2_5209 / arg0;
        }
        return 1U;
    }
    if ((arg1 > -arg2) && (arg1 < arg2)) {
        return 1U;
    }
    return 0U;
}
