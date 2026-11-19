void MKCollisionModel::SweepSphereTest(const MKCollisionRay &arg0, MKCollisionResult *arg1) {
    u8 IterateGrid(MKCollisionModel *, const MKCollisionRay &, MKCollisionResult *, bool (*)(MKCollisionModel *, const MKCollisionRay &, int, MKVector3 *, MKCollisionResult *));
    void SweepTestTri(MKCollisionModel *, const MKCollisionRay &, int, MKVector3 *, MKCollisionResult *);

    IterateGrid(this, arg0, arg1, (bool (*)(MKCollisionModel *, const MKCollisionRay &, int, MKVector3 *, MKCollisionResult *)) SweepTestTri);
}
