
undefined8
Trace_Bifurcation(int param_1,int param_2,long param_3,int *param_4,int *param_5,uint *param_6,
                 uint param_7,uint param_8)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint in_w15;
  uint in_w16;
  uint in_w17;
  uint unaff_w19;
  uint unaff_w20;
  uint unaff_w21;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  
  uVar7 = *param_6;
  do {
    uVar10 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
    uVar11 = *(uint *)((long)param_4 + (uVar10 - 4));
    lVar14 = (long)(int)uVar11;
    uVar13 = *(uint *)((long)param_5 + (uVar10 - 4));
    uVar1 = uVar11 + 1;
    bVar8 = (int)uVar1 < param_1;
    if (((-2 < lVar14 && bVar8) && (-1 < (int)uVar13)) && ((int)uVar13 < param_2)) {
      in_w16 = (uint)*(byte *)(param_3 + (long)(int)uVar13 * (long)param_1 + (ulong)uVar1);
    }
    uVar10 = (long)(int)uVar13 - 1;
    if ((0 < (int)uVar13 && (-2 < lVar14 && bVar8)) && (int)uVar13 <= param_2) {
      in_w15 = (uint)*(byte *)(param_3 + uVar10 * (long)param_1 + (ulong)uVar1);
    }
    iVar12 = (int)uVar10;
    if (((-1 < (int)uVar11 && (int)uVar11 < param_1) && (0 < (int)uVar13)) &&
       ((int)uVar13 <= param_2)) {
      in_w17 = (uint)*(byte *)(param_3 + (long)iVar12 * (long)param_1 + lVar14);
    }
    uVar3 = uVar11 - 1;
    if (((0 < (int)uVar11 && (int)uVar11 <= param_1) && (0 < (int)uVar13)) &&
       ((int)uVar13 <= param_2)) {
      param_7 = (uint)*(byte *)(param_3 + (long)iVar12 * (long)param_1 + (ulong)uVar3);
    }
    if ((-1 < (int)uVar13 && (0 < (int)uVar11 && (int)uVar11 <= param_1)) && ((int)uVar13 < param_2)
       ) {
      unaff_w19 = (uint)*(byte *)(param_3 + (long)(int)uVar13 * (long)param_1 + (ulong)uVar3);
    }
    uVar16 = (long)(int)uVar13 + 1;
    iVar15 = (int)uVar16;
    if ((-2 < (int)uVar13 && (0 < (int)uVar11 && (int)uVar11 <= param_1)) && (iVar15 < param_2)) {
      param_8 = (uint)*(byte *)(param_3 + uVar16 * (long)param_1 + (ulong)uVar3);
    }
    if ((-2 < (int)uVar13 && (-1 < (int)uVar11 && (int)uVar11 < param_1)) && (iVar15 < param_2)) {
      unaff_w20 = (uint)*(byte *)(param_3 + (long)iVar15 * (long)param_1 + lVar14);
    }
    if ((-2 < (int)uVar13 && (-2 < lVar14 && bVar8)) && (iVar15 < param_2)) {
      unaff_w21 = (uint)*(byte *)(param_3 + (long)iVar15 * (long)param_1 + (ulong)uVar1);
    }
    if (in_w16 == 0) {
LAB_001815d0:
      if (in_w17 != 0) {
        iVar4 = uVar11 - param_4[(long)(int)uVar7 + -2];
        if ((iVar4 != 0) || (iVar12 != param_5[(long)(int)uVar7 + -2])) {
          iVar6 = -iVar4;
          if (-1 < iVar4) {
            iVar6 = iVar4;
          }
          iVar5 = iVar12 - param_5[(long)(int)uVar7 + -2];
          iVar4 = -iVar5;
          if (-1 < iVar5) {
            iVar4 = iVar5;
          }
          if (iVar4 + iVar6 != 1) {
            uVar16 = uVar10 & 0xffffffff;
            goto LAB_001817c4;
          }
        }
      }
      if (unaff_w19 != 0) {
        iVar4 = uVar3 - param_4[(long)(int)uVar7 + -2];
        if ((iVar4 != 0) || (uVar13 != param_5[(long)(int)uVar7 + -2])) {
          iVar6 = -iVar4;
          if (-1 < iVar4) {
            iVar6 = iVar4;
          }
          iVar5 = uVar13 - param_5[(long)(int)uVar7 + -2];
          iVar4 = -iVar5;
          if (-1 < iVar5) {
            iVar4 = iVar5;
          }
          if (iVar4 + iVar6 != 1) {
            uVar16 = (ulong)uVar13;
            uVar11 = uVar3;
            goto LAB_001817c4;
          }
        }
      }
      if (unaff_w20 != 0) {
        iVar4 = uVar11 - param_4[(long)(int)uVar7 + -2];
        if ((iVar4 != 0) || (iVar15 != param_5[(long)(int)uVar7 + -2])) {
          iVar6 = -iVar4;
          if (-1 < iVar4) {
            iVar6 = iVar4;
          }
          iVar5 = iVar15 - param_5[(long)(int)uVar7 + -2];
          iVar4 = -iVar5;
          if (-1 < iVar5) {
            iVar4 = iVar5;
          }
          if (iVar4 + iVar6 != 1) goto LAB_001817c4;
        }
      }
      if (in_w15 != 0) {
        iVar4 = uVar1 - param_4[(long)(int)uVar7 + -2];
        if ((iVar4 != 0) || (iVar12 != param_5[(long)(int)uVar7 + -2])) {
          iVar6 = -iVar4;
          if (-1 < iVar4) {
            iVar6 = iVar4;
          }
          iVar5 = iVar12 - param_5[(long)(int)uVar7 + -2];
          iVar4 = -iVar5;
          if (-1 < iVar5) {
            iVar4 = iVar5;
          }
          if (iVar4 + iVar6 != 1) {
            uVar16 = uVar10 & 0xffffffff;
            uVar11 = uVar1;
            goto LAB_001817c4;
          }
        }
      }
      if (param_7 != 0) {
        iVar4 = uVar3 - param_4[(long)(int)uVar7 + -2];
        if ((iVar4 != 0) || (iVar12 != param_5[(long)(int)uVar7 + -2])) {
          iVar6 = -iVar4;
          if (-1 < iVar4) {
            iVar6 = iVar4;
          }
          iVar12 = iVar12 - param_5[(long)(int)uVar7 + -2];
          iVar4 = -iVar12;
          if (-1 < iVar12) {
            iVar4 = iVar12;
          }
          if (iVar4 + iVar6 != 1) {
            uVar16 = uVar10 & 0xffffffff;
            uVar11 = uVar3;
            goto LAB_001817c4;
          }
        }
      }
      if (param_8 != 0) {
        iVar12 = uVar3 - param_4[(long)(int)uVar7 + -2];
        if ((iVar12 != 0) || (iVar15 != param_5[(long)(int)uVar7 + -2])) {
          iVar4 = -iVar12;
          if (-1 < iVar12) {
            iVar4 = iVar12;
          }
          iVar6 = iVar15 - param_5[(long)(int)uVar7 + -2];
          iVar12 = -iVar6;
          if (-1 < iVar6) {
            iVar12 = iVar6;
          }
          uVar11 = uVar3;
          if (iVar12 + iVar4 != 1) goto LAB_001817c4;
        }
      }
      uVar13 = uVar7;
      if (unaff_w21 != 0) {
        iVar12 = uVar1 - param_4[(long)(int)uVar7 + -2];
        if ((iVar12 != 0) || (iVar15 != param_5[(long)(int)uVar7 + -2])) {
          iVar4 = -iVar12;
          if (-1 < iVar12) {
            iVar4 = iVar12;
          }
          iVar15 = iVar15 - param_5[(long)(int)uVar7 + -2];
          iVar12 = -iVar15;
          if (-1 < iVar15) {
            iVar12 = iVar15;
          }
          uVar11 = uVar1;
          if (iVar12 + iVar4 != 1) goto LAB_001817c4;
        }
      }
    }
    else {
      iVar4 = uVar1 - param_4[(long)(int)uVar7 + -2];
      if ((iVar4 == 0) && (uVar13 == param_5[(long)(int)uVar7 + -2])) goto LAB_001815d0;
      iVar6 = -iVar4;
      if (-1 < iVar4) {
        iVar6 = iVar4;
      }
      iVar5 = uVar13 - param_5[(long)(int)uVar7 + -2];
      iVar4 = -iVar5;
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      if (iVar4 + iVar6 == 1) goto LAB_001815d0;
      uVar16 = (ulong)uVar13;
      uVar11 = uVar1;
LAB_001817c4:
      param_4[(int)uVar7] = uVar11;
      param_5[(int)*param_6] = (int)uVar16;
      uVar1 = *param_6;
      *param_6 = uVar1 + 1;
      uVar13 = uVar1 + 1;
    }
    uVar11 = uVar13 - 1;
    uVar1 = param_4[(int)uVar11];
    if (((int)uVar1 < 1) || (param_1 + -1 <= (int)uVar1)) {
LAB_0018183c:
      *param_6 = uVar11;
      lVar14 = (long)(int)(uVar13 - 2);
      break;
    }
    lVar14 = (long)(int)uVar11;
    iVar12 = param_5[lVar14];
    if ((iVar12 < 1) || (param_2 + -1 <= iVar12)) goto LAB_0018183c;
    if (uVar7 + 1 != uVar13) goto LAB_0018187c;
    cVar2 = *(char *)(param_3 + (long)iVar12 * (long)param_1 + (ulong)uVar1);
    if (cVar2 != '\x01') {
      if (cVar2 == '\x05') {
        return 2;
      }
      break;
    }
    uVar7 = uVar13;
  } while ((int)uVar13 < 0xd);
  if ((param_4[lVar14] == *param_4) && (param_5[lVar14] == *param_5)) {
LAB_0018187c:
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  return uVar9;
}


