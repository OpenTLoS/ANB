void CutsceneProp::Message(MKMessage *arg0) {
    s32 temp_r0_89;
    s32 temp_r3_107;

    temp_r0_89 = arg0->unk0;
    switch (temp_r0_89) {                           /* irregular */
    case 0xC2:
        temp_r3_107 = this->unk10;
        if (temp_r3_107 & 0x160000) {
            if ((temp_r3_107 & 0x20000) && ((u8) this->unk50.unk5A == 0)) {
                if (M2C_FIELD(*M2C_FIELD(&gb, void ***, 0), u8 (**)(void **), 0x54)(M2C_FIELD(&gb, void ***, 0)) != 0) {
                    this->unkBD = 1;
                } else if (((u8) M2C_FIELD(M2C_FIELD(&gb, void **, 0x32C), u8 *, 8) != 0) || ((s32) *(s32 *) gGMState.GetCurrState() == 6)) {
                    this->unkBE = 1;
                } else if ((s32) M2C_FIELD(&gb, s32 *, 0x340) == 0) {
                    if ((u8) this->unkBC != 0) {
                        ((CutsceneSystem *) (M2C_FIELD(&gb, CutsceneSystem **, 0xC)))->PlayIntro(this->unk50, this->unkB8);
                    } else {
                        ((CutsceneSystem *) (M2C_FIELD(&gb, CutsceneSystem **, 0xC)))->Play(this->unk50, this->unkB8);
                    }
                }
            }
        default:
block_26:
            PropFlagsMessage((unsigned int *) &this->unk10, arg0);
            MKProp::Message(arg0);
        }
        break;
    case 0xBF:
        PropFlagsClear((unsigned int *) &this->unk10, 0x160000U);
        goto block_26;
    case 0xBE:
        PropFlagsSet((unsigned int *) &this->unk10, 0x160000U);
        goto block_26;
    case 0x2A:
        Disable();
        goto block_26;
    case 0x21:
        this->unk50.unk58 = 0;
        goto block_26;
    }
}
