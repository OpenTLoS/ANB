f32 Matrix::Multiply(const Matrix *arg0, const Matrix *arg1) {
    const f32 *ea = (const f32 *) arg0;
    const f32 *eb = (const f32 *) arg1;
    f32 *out = (f32 *) this;
    s32 i;
    s32 j;
    f32 sum;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            sum = (ea[4 * i] * eb[j]) + (ea[4 * i + 1] * eb[4 + j]) + (ea[4 * i + 2] * eb[8 + j]);
            if (i == 3) {
                sum += eb[12 + j];
            }
            out[4 * i + j] = sum;
        }
    }
}
