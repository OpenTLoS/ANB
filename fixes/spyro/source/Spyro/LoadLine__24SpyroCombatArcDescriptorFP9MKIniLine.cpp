s32 SpyroCombatArcDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_17250;

    var_r31_17250 = 0;
    if ((arg0->LoadString("node", (const char **) &this->unk0, 0) != 0) || (arg0->LoadFloat("life", &this->unkC, 0) != 0) || (arg0->LoadFloat("radius", &this->unk10, 0) != 0) || (arg0->LoadFloat("arc", &this->unk14, 0) != 0) || (arg0->LoadInt("damage", (int *) &this->unk18, 0) != 0) || (arg0->LoadBool("bStayAtSpawnPos", (bool *) &this->unk8, 0) != 0) || (arg0->LoadBool("bOffsetFwd", (bool *) &this->unk9, 0) != 0)) {
        var_r31_17250 = 1;
    }
    return var_r31_17250;
}
