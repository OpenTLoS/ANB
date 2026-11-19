void EnemyGoal_SpawnFromEnemyGenerator::TryOpenDoor() {
    MKVector3 sp8;
    Enemy *temp_r3_2096;
    u8 flag;

    if (!(((u8) this->unk14 >> 7U) & 1)) {
        sp8 = this->unk10->GetDoorPos();
        temp_r3_2096 = this->unkC;
        if ((((((temp_r3_2096->unk588.unk4 - sp8.unk4) * (temp_r3_2096->unk588.unk4 - sp8.unk4)) + ((temp_r3_2096->unk588.unk0 - sp8.unk0) * (temp_r3_2096->unk588.unk0 - sp8.unk0))) + ((temp_r3_2096->unk588.unk8 - sp8.unk8) * (temp_r3_2096->unk588.unk8 - sp8.unk8))) < (((temp_r3_2096->unk598 * temp_r3_2096->unk598) + (temp_r3_2096->unk59C * temp_r3_2096->unk59C)) + (temp_r3_2096->unk5A0 * temp_r3_2096->unk5A0)))) {
            this->unk10->Open();
            flag = 1;
            this->unk14 = (u8) ((this->unk14 & ~0x80) | (flag << 7));
        }
    }
}
