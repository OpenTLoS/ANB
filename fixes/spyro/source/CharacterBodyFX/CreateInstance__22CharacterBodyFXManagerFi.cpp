extern char __vt__15CharacterBodyFX[];
extern char __vt__19CharacterIceCubesFX[];
extern char __vt__15CharacterGlowFX[];
extern char __vt__14CharacterZapFX[];
extern char __vt__15CharacterFireFX[];
extern char __vt__15CharacterDojoFX[];

CharacterBodyFX *CharacterBodyFXManager::CreateInstance(int arg0) {
    void *operator new(unsigned long, const char *, int);
    CharacterBodyFX ***pool;
    CharacterBodyFX *temp_r3;
    CharacterBodyFX *var_r30;
    void **vt;

    if ((u32) M2C_FIELD(this->unk0, u32 *, -4) == 0U) {
        return NULL;
    }
    var_r30 = NULL;
    switch (arg0) {
    case 0:
        temp_r3 = (CharacterBodyFX *) operator new(0x28U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__19CharacterIceCubesFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 1:
        temp_r3 = (CharacterBodyFX *) operator new(0x40U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterGlowFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 2:
        temp_r3 = (CharacterBodyFX *) operator new(0x58U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__14CharacterZapFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 3:
        temp_r3 = (CharacterBodyFX *) operator new(0x24U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterFireFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 4:
        temp_r3 = (CharacterBodyFX *) operator new(0x30U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterDojoFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    }
    if (var_r30 != NULL) {
        /* One element of CharacterBodyFX*** is 4 bytes: asm subi r3, r3, 4. */
        pool = this->unk0 - 1;
        this->unk0 = pool;
        **pool = var_r30;
    }
    return var_r30;
}
