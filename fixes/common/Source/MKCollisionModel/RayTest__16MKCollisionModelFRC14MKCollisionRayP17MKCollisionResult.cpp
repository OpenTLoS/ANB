void MKCollisionModel::RayTest(const MKCollisionRay &arg0, MKCollisionResult *arg1) {
    u8 IterateGridAlongLine(MKCollisionModel *, const MKCollisionRay &, MKCollisionResult *, bool (*)(MKCollisionModel *, const MKCollisionRay &, int, MKVector3 *, MKCollisionResult *));
    u8 RayTestTri(MKCollisionModel *, const MKCollisionRay &, int, MKVector3 *, MKCollisionResult *);

    IterateGridAlongLine(this, arg0, arg1, (bool (*)(MKCollisionModel *, const MKCollisionRay &, int, MKVector3 *, MKCollisionResult *)) RayTestTri);
}
