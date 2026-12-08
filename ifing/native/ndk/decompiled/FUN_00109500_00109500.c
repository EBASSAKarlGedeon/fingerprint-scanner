
long FUN_00109500(float param_1,long *param_2,undefined8 param_3,int param_4,int param_5,
                 uint param_6,uint param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar9 = (**(code **)(*param_2 + 0x30))(param_2,"android/graphics/Bitmap");
  uVar10 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"getWidth",&DAT_00104c08);
  uVar9 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"getHeight",&DAT_00104c08);
  iVar4 = (**(code **)(*param_2 + 0x188))(param_2,param_3,uVar10);
  iVar5 = (**(code **)(*param_2 + 0x188))(param_2,param_3,uVar9);
  iVar6 = (**(code **)(*param_2 + 0xd0))(param_2,0x20);
  if (-1 < iVar6) {
    iVar6 = param_8;
    if (param_9 <= param_8) {
      iVar6 = param_9;
    }
    iVar16 = (int)((float)iVar6 / (((float)param_9 * 16.0 * param_1) / ((float)param_8 * 9.0)));
    if (iVar16 <= iVar6) {
      iVar6 = iVar16;
    }
    iVar16 = iVar5;
    if (iVar5 < 0) {
      iVar16 = iVar5 + 1;
    }
    iVar1 = iVar4;
    if (iVar4 < 0) {
      iVar1 = iVar4 + 1;
    }
    uVar9 = (**(code **)(*param_2 + 0x30))(param_2,"android/graphics/Bitmap");
    uVar10 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"getWidth",&DAT_00104c08);
    uVar11 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"getHeight",&DAT_00104c08);
    iVar7 = (**(code **)(*param_2 + 0x188))(param_2,param_3,uVar10);
    iVar8 = (**(code **)(*param_2 + 0x188))(param_2,param_3,uVar11);
    uVar10 = (**(code **)(*param_2 + 0x388))
                       (param_2,uVar9,"createBitmap",
                        "(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;");
    uVar11 = (**(code **)(*param_2 + 0x30))(param_2,"android/graphics/Bitmap$Config");
    (**(code **)(*param_2 + 0x388))
              (param_2,uVar11,"nativeToConfig","(I)Landroid/graphics/Bitmap$Config;");
    uVar12 = (**(code **)(*param_2 + 0x480))
                       (param_2,uVar11,"ARGB_8888","Landroid/graphics/Bitmap$Config;");
    uVar11 = (**(code **)(*param_2 + 0x488))(param_2,uVar11,uVar12);
    lVar13 = (**(code **)(*param_2 + 0x390))(param_2,uVar9,uVar10,param_6,param_7,uVar11);
    if (lVar13 == 0) {
      return 0;
    }
    uVar9 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"eraseColor",&DAT_00104c03);
    (**(code **)(*param_2 + 0x1e8))(param_2,lVar13,uVar9,0xff000000);
    uVar9 = (**(code **)(*param_2 + 0x30))(param_2,"android/graphics/Canvas");
    uVar10 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"<init>","(Landroid/graphics/Bitmap;)V");
    lVar14 = (**(code **)(*param_2 + 0xe0))(param_2,uVar9,uVar10,lVar13);
    if (lVar14 != 0) {
      iVar2 = 0;
      if (param_7 != 0) {
        iVar2 = (int)(iVar6 * param_6) / (int)param_7;
      }
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = (int)(param_6 * param_4) / iVar2;
      }
      iVar2 = 0;
      if (iVar6 != 0) {
        iVar2 = (int)(param_7 * param_5) / iVar6;
      }
      fVar19 = (-(float)(int)((iVar1 >> 1) - (iVar3 + (param_6 >> 1))) / (float)iVar4) *
               (float)iVar7;
      fVar18 = (float)(int)param_7 / (float)iVar6 + -1.0 + 1.0;
      fVar20 = (-(float)(int)((iVar16 >> 1) - (iVar2 + (param_7 >> 1))) / (float)iVar5) *
               (float)iVar8;
      if ((fVar19 != 0.0) || (fVar20 != 0.0)) {
        uVar10 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"translate","(FF)V");
        (**(code **)(*param_2 + 0x1e8))((double)fVar19,(double)fVar20,param_2,lVar14,uVar10);
      }
      if (fVar18 != 1.0) {
        uVar10 = (**(code **)(*param_2 + 0x108))(param_2,uVar9,"scale","(FFFF)V");
        dVar17 = (double)fVar18;
        (**(code **)(*param_2 + 0x1e8))
                  (dVar17,dVar17,(double)((float)iVar7 / 2.0),(double)((float)iVar8 / 2.0),param_2,
                   lVar14,uVar10);
      }
      uVar10 = (**(code **)(*param_2 + 0x30))(param_2,"android/graphics/Paint");
      uVar11 = (**(code **)(*param_2 + 0x108))(param_2,uVar10,"<init>",&DAT_00104589);
      lVar15 = (**(code **)(*param_2 + 0xe0))(param_2,uVar10,uVar11);
      if (lVar15 != 0) {
        uVar11 = (**(code **)(*param_2 + 0x108))(param_2,uVar10,"setAntiAlias",&DAT_001046bb);
        (**(code **)(*param_2 + 0x1e8))(param_2,lVar15,uVar11,1);
        uVar10 = (**(code **)(*param_2 + 0x108))(param_2,uVar10,"setFilterBitmap",&DAT_001046bb);
        (**(code **)(*param_2 + 0x1e8))(param_2,lVar15,uVar10,1);
        uVar9 = (**(code **)(*param_2 + 0x108))
                          (param_2,uVar9,"drawBitmap",
                           "(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V");
        (**(code **)(*param_2 + 0x1e8))(0,0,param_2,lVar14,uVar9,param_3,lVar15);
        return lVar13;
      }
    }
  }
  return 0;
}


