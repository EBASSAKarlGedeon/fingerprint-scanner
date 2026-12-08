
undefined8 OCTAPI_initGlobal(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  byte bVar8;
  undefined4 uVar9;
  
  bVar8 = DAT_00237bc4;
  *(undefined4 *)PTR_iDPI_00226970 = param_3;
  puVar7 = PTR_org_ysize_00226980;
  puVar6 = PTR_mIsHalfPalm_Mode_00226848;
  if ((bVar8 & 1) != 0) {
    return 0xffffffff;
  }
  uVar3 = param_1 & 7;
  uVar4 = param_2 & 7;
  if (-1 < (int)-param_1) {
    uVar3 = -(-param_1 & 7);
  }
  *(uint *)PTR_org_xsize_00226978 = param_1;
  *(uint *)puVar6 = (uint)(0x2f03 < param_4);
  puVar6 = PTR_dummy_x_00226988;
  if (-1 < (int)-param_2) {
    uVar4 = -(-param_2 & 7);
  }
  *(uint *)puVar7 = param_2;
  *(uint *)puVar6 = 0x10 - uVar3 >> 1;
  puVar6 = PTR_x_size_00226998;
  iVar1 = (0x10 - uVar3 & 0xfffffffe) + param_1 + (uVar3 & 1);
  *(uint *)PTR_dummy_y_00226990 = 0x10 - uVar4 >> 1;
  *(int *)puVar6 = iVar1;
  iVar2 = (0x10 - uVar4 & 0xfffffffe) + param_2 + (uVar4 & 1);
  iVar5 = iVar1 + 7;
  if (-1 < iVar1) {
    iVar5 = iVar1;
  }
  *(int *)PTR_y_size_002269a0 = iVar2;
  puVar6 = PTR_dy_size_002269b0;
  iVar1 = iVar2 + 7;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  *(int *)PTR_dx_size_002269a8 = iVar5 >> 3;
  puVar7 = PTR_templet_size_002269b8;
  *(int *)puVar6 = iVar1 >> 3;
  *(int *)puVar7 = param_4;
  puVar6 = PTR_num_feat_002269c0;
  if (param_4 < 0x352) {
    if (param_4 < 500) {
      if (param_4 == 300) {
        uVar9 = 0x28;
      }
      else {
        if (param_4 != 400) {
LAB_0016fa44:
          *(undefined4 *)puVar7 = 500;
          *(undefined4 *)puVar6 = 0x50;
          DAT_00237bc4 = 1;
          return 0;
        }
        uVar9 = 0x3c;
      }
    }
    else if (param_4 == 500) {
      uVar9 = 0x50;
    }
    else if (param_4 == 600) {
      uVar9 = 100;
    }
    else {
      if (param_4 != 700) goto LAB_0016fa44;
      uVar9 = 0x78;
    }
  }
  else if (param_4 < 0x546) {
    if (param_4 == 0x352) {
      uVar9 = 0x96;
    }
    else if (param_4 == 1000) {
      uVar9 = 0xb4;
    }
    else {
      if (param_4 != 0x44c) goto LAB_0016fa44;
      uVar9 = 200;
    }
  }
  else if (param_4 == 0x546) {
    uVar9 = 0xfa;
  }
  else if (param_4 == 0x2f04) {
    uVar9 = 0x960;
  }
  else {
    if (param_4 != 0x3abc) goto LAB_0016fa44;
    uVar9 = 3000;
  }
  *(undefined4 *)PTR_num_feat_002269c0 = uVar9;
  DAT_00237bc4 = 1;
  return 0;
}


