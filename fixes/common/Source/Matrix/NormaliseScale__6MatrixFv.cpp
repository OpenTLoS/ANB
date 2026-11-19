MKVector3 Matrix::NormaliseScale() {
    MKVector3 result;
    f32 *m = (f32 *) this;
    f32 lens[3];
    f32 len;
    f32 inv;
    f32 *row;
    f64 est;
    f64 est1;
    f64 est2;
    f64 est3;
    s32 i;

    for (i = 0; i < 3; i++) {
        row = m + (4 * i);
        len = (row[2] * row[2]) + ((row[0] * row[0]) + (row[1] * row[1]));
        if (len > 0.000001f) {
            est = __frsqrte((f64) len);
            est1 = 0.5 * est * -(((f64) len * (est * est)) - 3.0);
            est2 = 0.5 * est1 * -(((f64) len * (est1 * est1)) - 3.0);
            est3 = 0.5 * est2 * -(((f64) len * (est2 * est2)) - 3.0);
            len = (f32) ((f64) len * est3);
            inv = 1.0f / len;
        } else {
            len = 0.0f;
            inv = 0.0f;
        }
        row[0] = row[0] * inv;
        row[1] = row[1] * inv;
        row[2] = row[2] * inv;
        row[3] = 0.0f;
        lens[i] = len;
    }

    result.unk0 = lens[0];
    result.unk4 = lens[1];
    result.unk8 = lens[2];
    return result;
}
