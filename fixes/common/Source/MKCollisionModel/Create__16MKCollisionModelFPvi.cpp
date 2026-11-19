MKCollisionModel *MKCollisionModel::Create(void *arg0, int arg1) {
    MKCollisionModel *temp_r31;

    temp_r31 = new (NULL, 0) MKCollisionModel;
    temp_r31->Load(arg0, arg1);
    return temp_r31;
}
