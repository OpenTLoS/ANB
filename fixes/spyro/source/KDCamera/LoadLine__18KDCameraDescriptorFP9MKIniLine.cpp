s32 KDCameraDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_5742;

    var_r31_5742 = 0;
    if ((MKPropDescriptor::LoadLine(arg0) != 0) || (arg0->LoadFloat("collisionRadius", this->unkA4, 0) != 0) || (arg0->LoadInt("maxCameraCollisionInfoItems", (int *) &this->unk6C, 0) != 0) || (arg0->LoadFloat("fieldOfView", &this->unk70, 0) != 0) || (arg0->LoadFloat("dragTowardCamera", &this->unk74, 0) != 0) || (arg0->LoadFloat("dragAwayFromCamera", &this->unk78, 0) != 0) || (arg0->LoadFloat("maxHeroJumpHeight", &this->unk84, 0) != 0) || (arg0->LoadFloat("playerRotateDefaultSpeed", &this->unk88, 0) != 0) || (arg0->LoadFloat("visibleTargetIgnoreRatio", &this->unk8C, 0) != 0) || (arg0->LoadFloat("snapToSafetyDistance", &this->unk90, 0) != 0) || (arg0->LoadInt("maxCameraStates", (int *) &this->unk94, 0) != 0) || (arg0->LoadInt("maxStateMessagesStored", (int *) &this->unk98, 0) != 0) || (KDProp_LoadMaterialID(arg0, "noCollideMaterialID", (int *) ((u8 *) this->unkA4 + 0x18)) != 0) || (KDProp_LoadMaterialID(arg0, "fadeMaterialID", (int *) &this->unk60) != 0) || (KDProp_LoadMaterialID(arg0, "noVisibleTargetMaterialID", (int *) &this->unk64) != 0)) {
        var_r31_5742 = 1;
    }
    return var_r31_5742;
}
