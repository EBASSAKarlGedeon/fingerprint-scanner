
undefined8
Trace(int param_1,int param_2,long param_3,int *param_4,int *param_5,uint *param_6,uint param_7,
     uint param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  uint in_w15;
  uint in_w16;
  uint in_w17;
  uint unaff_w19;
  uint unaff_w20;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  uint local_64;
  
  uVar3 = *param_6;
  do {
    uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
    uVar6 = *(uint *)((long)param_4 + (uVar10 - 4));
    lVar8 = (long)(int)uVar6;
    uVar7 = *(uint *)((long)param_5 + (uVar10 - 4));
    uVar1 = uVar6 + 1;
    bVar4 = (int)uVar1 < param_1;
    if (((-2 < lVar8 && bVar4) && (-1 < (int)uVar7)) && ((int)uVar7 < param_2)) {
      in_w16 = (uint)*(byte *)(param_3 + (long)(int)uVar7 * (long)param_1 + (ulong)uVar1);
    }
    uVar10 = (long)(int)uVar7 - 1;
    if ((0 < (int)uVar7 && (-2 < lVar8 && bVar4)) && (int)uVar7 <= param_2) {
      in_w15 = (uint)*(byte *)(param_3 + uVar10 * (long)param_1 + (ulong)uVar1);
    }
    iVar9 = (int)uVar10;
    if (((-1 < (int)uVar6 && (int)uVar6 < param_1) && (0 < (int)uVar7)) && ((int)uVar7 <= param_2))
    {
      in_w17 = (uint)*(byte *)(param_3 + (long)iVar9 * (long)param_1 + lVar8);
    }
    uVar2 = uVar6 - 1;
    if (((0 < (int)uVar6 && (int)uVar6 <= param_1) && (0 < (int)uVar7)) && ((int)uVar7 <= param_2))
    {
      param_7 = (uint)*(byte *)(param_3 + (long)iVar9 * (long)param_1 + (ulong)uVar2);
    }
    if ((-1 < (int)uVar7 && (0 < (int)uVar6 && (int)uVar6 <= param_1)) && ((int)uVar7 < param_2)) {
      unaff_w19 = (uint)*(byte *)(param_3 + (long)(int)uVar7 * (long)param_1 + (ulong)uVar2);
    }
    uVar12 = (long)(int)uVar7 + 1;
    iVar11 = (int)uVar12;
    if ((-2 < (int)uVar7 && (0 < (int)uVar6 && (int)uVar6 <= param_1)) && (iVar11 < param_2)) {
      param_8 = (uint)*(byte *)(param_3 + uVar12 * (long)param_1 + (ulong)uVar2);
    }
    if ((-2 < (int)uVar7 && (-1 < (int)uVar6 && (int)uVar6 < param_1)) && (iVar11 < param_2)) {
      unaff_w20 = (uint)*(byte *)(param_3 + (long)iVar11 * (long)param_1 + lVar8);
    }
    if ((-2 < (int)uVar7 && (-2 < lVar8 && bVar4)) && (iVar11 < param_2)) {
      local_64 = (uint)*(byte *)(param_3 + (long)iVar11 * (long)param_1 + (ulong)uVar1);
    }
    lVar8 = (long)(int)uVar3;
    if ((in_w16 == 0) || ((uVar1 == param_4[lVar8 + -2] && (uVar7 == param_5[lVar8 + -2])))) {
      if ((in_w17 != 0) && ((uVar6 != param_4[lVar8 + -2] || (iVar9 != param_5[lVar8 + -2])))) {
        uVar12 = uVar10 & 0xffffffff;
        goto LAB_001806bc;
      }
      if ((unaff_w19 != 0) && ((uVar2 != param_4[lVar8 + -2] || (uVar7 != param_5[lVar8 + -2])))) {
        uVar12 = (ulong)uVar7;
        uVar6 = uVar2;
        goto LAB_001806bc;
      }
      if ((unaff_w20 != 0) && ((uVar6 != param_4[lVar8 + -2] || (iVar11 != param_5[lVar8 + -2]))))
      goto LAB_001806bc;
      if (((in_w15 != 0) &&
          ((uVar6 = uVar1, uVar1 != param_4[lVar8 + -2] || (iVar9 != param_5[lVar8 + -2])))) ||
         ((param_7 != 0 &&
          ((uVar6 = uVar2, uVar2 != param_4[lVar8 + -2] || (iVar9 != param_5[lVar8 + -2])))))) {
        uVar12 = uVar10 & 0xffffffff;
        goto LAB_001806bc;
      }
      if (((param_8 != 0) &&
          ((uVar6 = uVar2, uVar2 != param_4[lVar8 + -2] || (iVar11 != param_5[lVar8 + -2])))) ||
         ((uVar7 = uVar3, local_64 != 0 &&
          ((uVar6 = uVar1, uVar1 != param_4[lVar8 + -2] || (iVar11 != param_5[lVar8 + -2]))))))
      goto LAB_001806bc;
    }
    else {
      uVar12 = (ulong)uVar7;
      uVar6 = uVar1;
LAB_001806bc:
      param_4[lVar8] = uVar6;
      param_5[(int)*param_6] = (int)uVar12;
      uVar1 = *param_6;
      *param_6 = uVar1 + 1;
      uVar7 = uVar1 + 1;
    }
    uVar6 = uVar7 - 1;
    uVar1 = param_4[(int)uVar6];
    if (((int)uVar1 < 1) || (param_1 + -1 <= (int)uVar1)) {
LAB_0018073c:
      *param_6 = uVar6;
      lVar8 = (long)(int)(uVar7 - 2);
LAB_00180748:
      if ((param_4[lVar8] == *param_4) && (param_5[lVar8] == *param_5)) {
LAB_00180768:
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      return uVar5;
    }
    lVar8 = (long)(int)uVar6;
    iVar9 = param_5[lVar8];
    if ((iVar9 < 1) || (param_2 + -1 <= iVar9)) goto LAB_0018073c;
    if (uVar3 + 1 != uVar7) goto LAB_00180768;
    if ((0xc < (int)uVar7) ||
       (uVar3 = uVar7, *(char *)(param_3 + (long)iVar9 * (long)param_1 + (ulong)uVar1) != '\x01'))
    goto LAB_00180748;
  } while( true );
}


