s32 MKPropDescriptor::LoadLine(MKIniLine *arg0) {
    s32 sp8;
    s32 temp_r30_548;
    s32 var_r0_1083;
    s32 var_r0_522;
    s32 var_r29_540;

    if ((u8) arg0->IsField("UpdatePriority") != 0) {
        arg0->AsInt(0, (int *) &this->unk18);
        return 1;
    }
    if ((u8) arg0->IsField("MaxDrawDist") != 0) {
        arg0->AsFloat(0, &this->unk8);
        return 1;
    }
    if ((u8) arg0->IsField("MaxUpdateDist") != 0) {
        arg0->AsFloat(0, &this->unk4);
        return 1;
    }
    if ((u8) arg0->IsField("maxScissorDist") != 0) {
        arg0->AsFloat(0, &this->unk20);
        return 1;
    }
    if ((u8) arg0->IsField("CanHandleMissingFiles") != 0) {
        arg0->AsFlag(0, (int *) &sp8);
        if (sp8 != 0) {
            var_r0_522 = this->unk14 | 0x20;
        } else {
            var_r0_522 = this->unk14 & 0xFFFFFFDF;
        }
        this->unk14 = var_r0_522;
        return 1;
    }
    if ((u8) arg0->IsField("Type") != 0) {
        var_r29_540 = 0;
loop_87:
        if (var_r29_540 < (s16) arg0->unk0) {
            temp_r30_548 = arg0->GetString(var_r29_540);
            if (stricmp((const char *) temp_r30_548, "static") == 0) {
                this->unk14 &= 0xFFFFFFFC;
            } else if (stricmp((const char *) temp_r30_548, "dynamic") == 0) {
                this->unk14 &= 0xFFFFFFFC;
                this->unk14 |= 1;
                this->unk14 &= 0xFFFFFFFB;
            } else if (stricmp((const char *) temp_r30_548, "global") == 0) {
                this->unk14 &= 0xFFFFFFFC;
                this->unk14 |= 2;
                this->unk14 &= 0xFFFFFFFB;
            } else if ((stricmp((const char *) temp_r30_548, "alpha") == 0) || (stricmp((const char *) temp_r30_548, "alpha+") == 0)) {
                this->unk14 |= 0x80;
            } else if (stricmp((const char *) temp_r30_548, "alpha-") == 0) {
                this->unk14 &= 0xFFFFFF7F;
            } else if ((stricmp((const char *) temp_r30_548, "drawlast") == 0) || (stricmp((const char *) temp_r30_548, "drawlast+") == 0)) {
                this->unk14 |= 0x100;
            } else if (stricmp((const char *) temp_r30_548, "drawlast-") == 0) {
                this->unk14 &= 0xFFFFFEFF;
            } else if ((stricmp((const char *) temp_r30_548, "update") == 0) || (stricmp((const char *) temp_r30_548, "update+") == 0)) {
                this->unk14 &= 0xFFFFFFFB;
            } else if (stricmp((const char *) temp_r30_548, "update-") == 0) {
                this->unk14 |= 4;
            } else if ((stricmp((const char *) temp_r30_548, "draw") == 0) || (stricmp((const char *) temp_r30_548, "draw+") == 0)) {
                this->unk14 &= 0xFFFFFFF7;
            } else if (stricmp((const char *) temp_r30_548, "draw-") == 0) {
                this->unk14 |= 8;
            } else if (stricmp((const char *) temp_r30_548, "belowwater-") == 0) {
                this->unk14 &= 0xFFFFFDFF;
            } else if ((stricmp((const char *) temp_r30_548, "belowwater") == 0) || (stricmp((const char *) temp_r30_548, "belowwater+") == 0)) {
                this->unk14 |= 0x200;
            } else if (stricmp((const char *) temp_r30_548, "sortableGlobal-") == 0) {
                this->unk14 &= 0xFFFFF7FF;
            } else if ((stricmp((const char *) temp_r30_548, "sortableGlobal") == 0) || (stricmp((const char *) temp_r30_548, "sortableGlobal+") == 0)) {
                this->unk14 |= 0x800;
            } else if (stricmp((const char *) temp_r30_548, "drawbeforewater-") == 0) {
                this->unk14 &= 0xFFFFEFFF;
            } else if ((stricmp((const char *) temp_r30_548, "drawbeforewater") == 0) || (stricmp((const char *) temp_r30_548, "drawbeforewater+") == 0)) {
                this->unk14 |= 0x1000;
            } else if (stricmp((const char *) temp_r30_548, "prelit-") == 0) {
                this->unk14 &= 0xFFFFFFBF;
            } else if ((stricmp((const char *) temp_r30_548, "prelit") == 0) || (stricmp((const char *) temp_r30_548, "prelit+") == 0)) {
                this->unk14 |= 0x40;
            } else if (stricmp((const char *) temp_r30_548, "capture-") == 0) {
                this->unk14 &= 0xFFFFFBFF;
            } else if ((stricmp((const char *) temp_r30_548, "capture") == 0) || (stricmp((const char *) temp_r30_548, "capture+") == 0)) {
                this->unk14 |= 0x400;
            } else if (stricmp((const char *) temp_r30_548, "descCreateModelMatrices-") == 0) {
                this->unk14 |= 0x2000;
            } else if ((stricmp((const char *) temp_r30_548, "descCreateModelMatrices") == 0) || (stricmp((const char *) temp_r30_548, "descCreateModelMatrices+") == 0)) {
                this->unk14 &= 0xFFFFDFFF;
            } else if (stricmp((const char *) temp_r30_548, "DontCreateDescModelMatrices-") == 0) {
                this->unk14 &= 0xFFFFDFFF;
            } else if ((stricmp((const char *) temp_r30_548, "DontCreateDescModelMatrices") == 0) || (stricmp((const char *) temp_r30_548, "DontCreateDescModelMatrices+") == 0)) {
                this->unk14 |= 0x2000;
            } else if (stricmp((const char *) temp_r30_548, "CreateDescModelMatrices-") == 0) {
                this->unk14 |= 0x2000;
            } else if ((stricmp((const char *) temp_r30_548, "CreateDescModelMatrices") == 0) || (stricmp((const char *) temp_r30_548, "CreateDescModelMatrices+") == 0)) {
                this->unk14 &= 0xFFFFDFFF;
            } else if (stricmp((const char *) temp_r30_548, "scissor-") == 0) {
                this->unk14 &= 0xFFFF7FFF;
            } else if ((stricmp((const char *) temp_r30_548, "scissor") == 0) || (stricmp((const char *) temp_r30_548, "scissor+") == 0)) {
                this->unk14 |= 0x8000;
            }
            var_r29_540 += 1;
            goto loop_87;
        }
        return 1;
    }
    if ((u8) arg0->IsField("BadFile") != 0) {
        arg0->AsString(0, (const char **) &this->unk34);
        return 1;
    }
    if ((u8) arg0->IsField("Animation") != 0) {
        arg0->AsString(0, (const char **) &this->unk30);
        return 1;
    }
    if ((u8) arg0->IsField("Model") != 0) {
        arg0->AsString(0, (const char **) &this->unk2C);
    } else if ((u8) arg0->IsField("Material") != 0) {
        arg0->AsString(0, (const char **) &this->unk38);
    } else if ((u8) arg0->IsField("Lit") != 0) {
        if ((u8) arg0->GetBool(0) != 0) {
            var_r0_1083 = this->unk14 & 0xFFFFFFBF;
        } else {
            var_r0_1083 = this->unk14 | 0x40;
        }
        this->unk14 = var_r0_1083;
    }
    return 0;
}
