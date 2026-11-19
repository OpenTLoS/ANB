void KDS_FollowSndPosArrayRemove(int arg0) {
    int sp8;

    if (KDS_FollowSndPosArraySndEventIsIn(arg0, sp8) != 0) {
        KDS_FollowSndPosArrayShuffleDown(sp8);
    }
}
