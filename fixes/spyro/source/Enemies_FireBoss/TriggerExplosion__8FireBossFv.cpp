void FireBoss::TriggerExplosion() {
    MKVector3 sp20;
    MKVector3 sp30;
    MKVector3 sp50;

    sp20 = MKVector(0.0f, 400.0f, 0.0f);
    sp30 = GetPos();
    sp50.unk0 = sp30.unk0 + sp20.unk0;
    sp50.unk4 = sp30.unk4 + sp20.unk4;
    sp50.unk8 = sp30.unk8 + sp20.unk8;
    ((Explosion4 *) gb.unk2C0)->Trigger(sp50, 1.0f, false, (MKProp *) this, 0, false, true, true, true);
}
