s32 MKCollisionModel::GetVerts(unsigned int arg0, MKVector3 *arg1) {
    MKHeap *temp_r6_7778;
    void *temp_r4_7779;
    void *temp_r7_7780;

    temp_r6_7778 = this->unk30;
    temp_r4_7779 = temp_r6_7778->unkC8;
    temp_r7_7780 = ((u8 *) temp_r4_7779) + (arg0 * 0xE);
    if ((temp_r7_7780 >= temp_r4_7779) && (temp_r7_7780 < (void *) temp_r6_7778->unkCC)) {
        GetVerts(arg1, (const unsigned short *) (((u8 *) temp_r7_7780) + 6));
        return 1;
    }
    return 0;
}
