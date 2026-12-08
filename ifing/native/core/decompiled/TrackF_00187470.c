
int TrackF(int param_1,int param_2,long param_3,long param_4,uint param_5,long param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  puVar6 = PTR_dx_002268e8;
  puVar5 = PTR_dy_002268e0;
  lVar7 = (long)(int)param_5;
  if ((int)param_7 <= (int)param_5) {
    param_7 = param_5;
  }
  uVar12 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2;
  iVar1 = param_7 + 1;
  lVar8 = 0;
  puVar11 = (undefined4 *)(param_4 + uVar12);
  puVar13 = (undefined4 *)(param_3 + uVar12);
  do {
    iVar3 = puVar13[-1];
    lVar14 = (long)(int)puVar11[-1];
    uVar2 = *(int *)(puVar6 + 4) + iVar3;
    uVar12 = (ulong)uVar2;
    if ((param_1 <= (int)uVar2) || ((int)uVar2 < 0)) {
LAB_00187538:
      uVar2 = *(int *)(puVar6 + 8) + iVar3;
      uVar12 = (ulong)uVar2;
      if (((int)uVar2 < param_1) && (-1 < (int)uVar2)) {
        lVar16 = *(int *)(puVar5 + 8) + lVar14;
        if ((((int)lVar16 < param_2) && (-1 < (int)lVar16)) &&
           (lVar15 = lVar16 * param_1, '\0' < *(char *)(param_6 + lVar15 + uVar12)))
        goto LAB_001876dc;
      }
      uVar2 = *(int *)(puVar6 + 0xc) + iVar3;
      uVar12 = (ulong)uVar2;
      if (((int)uVar2 < param_1) && (-1 < (int)uVar2)) {
        lVar16 = *(int *)(puVar5 + 0xc) + lVar14;
        if (((int)lVar16 < param_2) &&
           ((-1 < (int)lVar16 &&
            (lVar15 = lVar16 * param_1, '\0' < *(char *)(param_6 + lVar15 + uVar12)))))
        goto LAB_001876dc;
      }
      uVar2 = *(int *)(puVar6 + 0x10) + iVar3;
      uVar12 = (ulong)uVar2;
      if (((int)uVar2 < param_1) && (-1 < (int)uVar2)) {
        lVar16 = *(int *)(puVar5 + 0x10) + lVar14;
        if ((((int)lVar16 < param_2) && (-1 < (int)lVar16)) &&
           (lVar15 = lVar16 * param_1, '\0' < *(char *)(param_6 + lVar15 + uVar12)))
        goto LAB_001876dc;
      }
      uVar2 = *(int *)(puVar6 + 0x14) + iVar3;
      uVar12 = (ulong)uVar2;
      if (((int)uVar2 < param_1) && (-1 < (int)uVar2)) {
        lVar16 = *(int *)(puVar5 + 0x14) + lVar14;
        if (((int)lVar16 < param_2) &&
           ((-1 < (int)lVar16 &&
            (lVar15 = lVar16 * param_1, '\0' < *(char *)(param_6 + lVar15 + uVar12)))))
        goto LAB_001876dc;
      }
      uVar2 = *(int *)(puVar6 + 0x18) + iVar3;
      uVar12 = (ulong)uVar2;
      if (((int)uVar2 < param_1) && (-1 < (int)uVar2)) {
        lVar16 = *(int *)(puVar5 + 0x18) + lVar14;
        if ((((int)lVar16 < param_2) && (-1 < (int)lVar16)) &&
           (lVar15 = lVar16 * param_1, '\0' < *(char *)(param_6 + lVar15 + uVar12)))
        goto LAB_001876dc;
      }
      uVar2 = *(int *)(puVar6 + 0x1c) + iVar3;
      uVar12 = (ulong)uVar2;
      if (((int)uVar2 < param_1) && (-1 < (int)uVar2)) {
        lVar16 = *(int *)(puVar5 + 0x1c) + lVar14;
        if (((int)lVar16 < param_2) &&
           ((-1 < (int)lVar16 &&
            (lVar15 = lVar16 * param_1, '\0' < *(char *)(param_6 + lVar15 + uVar12)))))
        goto LAB_001876dc;
      }
      uVar2 = *(int *)(puVar6 + 0x20) + iVar3;
      uVar12 = (ulong)uVar2;
      if (((int)uVar2 < param_1) && (-1 < (int)uVar2)) {
        lVar16 = *(int *)(puVar5 + 0x20) + lVar14;
        if ((((int)lVar16 < param_2) && (-1 < (int)lVar16)) &&
           (lVar15 = lVar16 * param_1, '\0' < *(char *)(param_6 + lVar15 + uVar12)))
        goto LAB_001876dc;
      }
      iVar1 = param_5 - (int)lVar8;
      bVar4 = true;
      goto joined_r0x00187748;
    }
    lVar16 = *(int *)(puVar5 + 4) + lVar14;
    if ((param_2 <= (int)lVar16) ||
       (((int)lVar16 < 0 ||
        (lVar15 = lVar16 * param_1, *(char *)(param_6 + lVar15 + uVar12) < '\x01'))))
    goto LAB_00187538;
LAB_001876dc:
    lVar15 = param_6 + lVar15;
    *(byte *)(lVar15 + uVar12) = *(byte *)(lVar15 + uVar12) | 0x80;
    *puVar13 = (int)uVar12;
    *puVar11 = (int)lVar16;
    if (lVar7 - (int)param_7 == lVar8) {
      bVar4 = false;
      goto joined_r0x00187748;
    }
    lVar8 = lVar8 + -1;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  } while ((*(byte *)(lVar15 + uVar12) & 0x7f) == 1);
  bVar4 = false;
  iVar1 = param_5 - (int)lVar8;
joined_r0x00187748:
  if ((int)param_5 < iVar1) {
    lVar8 = iVar1 - lVar7;
    piVar9 = (int *)(param_4 + lVar7 * 4);
    piVar10 = (int *)(param_3 + lVar7 * 4);
    do {
      lVar8 = lVar8 + -1;
      lVar7 = param_6 + (long)*piVar9 * (long)param_1;
      *(byte *)(lVar7 + *piVar10) = *(byte *)(lVar7 + *piVar10) & 0x7f;
      piVar9 = piVar9 + 1;
      piVar10 = piVar10 + 1;
    } while (lVar8 != 0);
  }
  iVar3 = iVar1;
  if (iVar1 < 0xb) {
    iVar3 = 0;
  }
  if (!bVar4) {
    iVar3 = iVar1;
  }
  return iVar3;
}


