MKVector3 KDCamera::GetHeroTargetPos(const MKVector3 &arg2) {
    MKVector3 result;
    MKVector3 sp18;

    sp18 = ((KDCameraSimpleDelta *) this->unk54)->GetCurrentTargetOffset();
    result.unk0 = arg2.unk0 + sp18.unk0;
    result.unk4 = arg2.unk4 + sp18.unk4;
    result.unk8 = arg2.unk8 + sp18.unk8;
    return result;
}
