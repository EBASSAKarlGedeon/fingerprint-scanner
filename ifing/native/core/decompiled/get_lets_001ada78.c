
void get_lets(long param_1,long param_2,uint param_3,uint param_4,int param_5,int param_6,
             float *param_7,uint param_8,float *param_9,uint param_10,int param_11)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  float *pfVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float fVar34;
  
  if ((param_10 & 1) != 0) {
    bVar16 = false;
    uVar4 = param_8;
    if (0 < (int)param_8) {
      uVar4 = param_8 - 1;
    }
    bVar17 = false;
    bVar12 = false;
    iVar20 = (int)(param_10 - 1) >> 1;
    iVar21 = ((int)uVar4 >> 1) + -1;
    goto LAB_001adb70;
  }
  uVar4 = param_8;
  if ((int)param_8 < 0) {
    uVar4 = param_8 + 1;
  }
  iVar20 = ((int)param_10 >> 1) + -2;
  bVar16 = iVar20 != -1;
  iVar21 = ((int)uVar4 >> 1) + -2;
  if (!bVar16) {
    iVar20 = 0;
  }
  bVar17 = iVar21 != -1;
  if (!bVar17) {
    iVar21 = 0;
  }
  if (0 < (int)param_8) {
    uVar24 = (ulong)param_8;
    if (param_8 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar24 & 0x7ffffff8;
      pfVar19 = param_7 + 4;
      uVar26 = uVar27;
      do {
        uVar26 = uVar26 - 8;
        *(ulong *)(pfVar19 + -2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar19 + -2));
        *(ulong *)(pfVar19 + -4) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20),
                      -(float)*(undefined8 *)(pfVar19 + -4));
        *(ulong *)(pfVar19 + 2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar19 + 2));
        *(ulong *)pfVar19 =
             CONCAT44(-(float)((ulong)*(undefined8 *)pfVar19 >> 0x20),-(float)*(undefined8 *)pfVar19
                     );
        pfVar19 = pfVar19 + 8;
      } while (uVar26 != 0);
      if (uVar27 == uVar24) goto LAB_001adb6c;
    }
    lVar25 = uVar24 - uVar27;
    pfVar19 = param_7 + uVar27;
    do {
      lVar25 = lVar25 + -1;
      *pfVar19 = -*pfVar19;
      pfVar19 = pfVar19 + 1;
    } while (lVar25 != 0);
  }
LAB_001adb6c:
  bVar12 = true;
LAB_001adb70:
  iVar3 = (int)(param_4 + 1) >> 1;
  iVar5 = (int)param_4 >> 1;
  if ((param_4 & 1) != 0) {
    iVar5 = iVar3 + -1;
  }
  if (0 < (int)param_3) {
    uVar24 = 0;
    iVar8 = (int)param_4 >> 1;
    if ((param_4 & 1) != 0) {
      iVar8 = iVar3;
    }
    iVar8 = iVar8 * param_6;
    iVar9 = -param_6;
    iVar3 = 0;
    if (param_11 != 0) {
      iVar3 = iVar5 * param_6;
    }
    if (param_11 != 0) {
      iVar8 = 0;
    }
    do {
      lVar22 = uVar24 * (long)param_5 * 4;
      lVar25 = param_1 + lVar22;
      pfVar1 = (float *)(param_2 + lVar22);
      pfVar2 = pfVar1 + (int)((param_4 - 1) * param_6);
      pfVar32 = (float *)(lVar25 + (long)iVar3 * 4);
      pfVar19 = pfVar1 + iVar20 * param_6;
      iVar28 = iVar9;
      bVar14 = bVar16;
      if (0 < iVar5) {
        iVar30 = 0;
        pfVar18 = pfVar1 + iVar21 * param_6;
        pfVar23 = (float *)(lVar25 + (long)iVar8 * 4);
        iVar6 = iVar9;
        bVar11 = bVar17;
        do {
          fVar34 = *pfVar19 * *param_9;
          *pfVar32 = fVar34;
          pfVar31 = param_9 + 1;
          lVar25 = (ulong)param_10 - 1;
          pfVar33 = pfVar19;
          bVar10 = bVar12;
          iVar29 = iVar28;
          bVar13 = bVar14;
          if (1 < (int)param_10) {
            do {
              iVar7 = param_6;
              if (bVar13) {
                iVar7 = 0;
              }
              if (pfVar33 != pfVar1) {
                iVar7 = iVar29;
              }
              bVar15 = false;
              if (pfVar33 != pfVar1) {
                bVar15 = bVar13;
              }
              iVar29 = iVar9;
              if (bVar10) {
                iVar29 = 0;
              }
              if (pfVar33 != pfVar2) {
                iVar29 = iVar7;
              }
              bVar13 = false;
              if (pfVar33 != pfVar2) {
                bVar13 = bVar10;
              }
              lVar25 = lVar25 + -1;
              fVar34 = fVar34 + *pfVar31 * pfVar33[iVar29];
              *pfVar32 = fVar34;
              pfVar31 = pfVar31 + 1;
              pfVar33 = pfVar33 + iVar29;
              bVar10 = bVar13;
              bVar13 = bVar15;
            } while (lVar25 != 0);
          }
          fVar34 = *pfVar18 * *param_7;
          *pfVar23 = fVar34;
          lVar25 = (ulong)param_8 - 1;
          pfVar33 = pfVar18;
          bVar10 = bVar12;
          iVar29 = iVar6;
          bVar13 = bVar11;
          pfVar31 = param_7;
          if (1 < (int)param_8) {
            do {
              iVar7 = param_6;
              if (bVar13) {
                iVar7 = 0;
              }
              if (pfVar33 != pfVar1) {
                iVar7 = iVar29;
              }
              bVar15 = false;
              if (pfVar33 != pfVar1) {
                bVar15 = bVar13;
              }
              iVar29 = iVar9;
              if (bVar10) {
                iVar29 = 0;
              }
              if (pfVar33 != pfVar2) {
                iVar29 = iVar7;
              }
              bVar13 = false;
              if (pfVar33 != pfVar2) {
                bVar13 = bVar10;
              }
              lVar25 = lVar25 + -1;
              fVar34 = fVar34 + pfVar31[1] * pfVar33[iVar29];
              *pfVar23 = fVar34;
              pfVar33 = pfVar33 + iVar29;
              bVar10 = bVar13;
              bVar13 = bVar15;
              pfVar31 = pfVar31 + 1;
            } while (lVar25 != 0);
          }
          pfVar32 = pfVar32 + param_6;
          iVar30 = iVar30 + 1;
          iVar29 = param_6;
          if (bVar14) {
            iVar29 = 0;
          }
          pfVar23 = pfVar23 + param_6;
          if (pfVar19 != pfVar1) {
            iVar29 = iVar28;
          }
          bVar10 = false;
          if (pfVar19 != pfVar1) {
            bVar10 = bVar14;
          }
          pfVar19 = pfVar19 + iVar29;
          iVar7 = param_6;
          if (bVar11) {
            iVar7 = 0;
          }
          if (pfVar18 != pfVar1) {
            iVar7 = iVar6;
          }
          bVar13 = false;
          if (pfVar18 != pfVar1) {
            bVar13 = bVar11;
          }
          pfVar18 = pfVar18 + iVar7;
          iVar28 = param_6;
          if (bVar10) {
            iVar28 = 0;
          }
          if (pfVar19 != pfVar1) {
            iVar28 = iVar29;
          }
          bVar14 = false;
          if (pfVar19 != pfVar1) {
            bVar14 = bVar10;
          }
          iVar6 = param_6;
          if (bVar13) {
            iVar6 = 0;
          }
          pfVar19 = pfVar19 + iVar28;
          if (pfVar18 != pfVar1) {
            iVar6 = iVar7;
          }
          bVar11 = false;
          if (pfVar18 != pfVar1) {
            bVar11 = bVar13;
          }
          pfVar18 = pfVar18 + iVar6;
        } while (iVar30 != iVar5);
      }
      if ((param_4 & 1) != 0) {
        fVar34 = *pfVar19 * *param_9;
        *pfVar32 = fVar34;
        lVar25 = (ulong)param_10 - 1;
        pfVar18 = param_9 + 1;
        bVar11 = bVar12;
        if (1 < (int)param_10) {
          do {
            iVar30 = param_6;
            if (bVar14) {
              iVar30 = 0;
            }
            if (pfVar19 != pfVar1) {
              iVar30 = iVar28;
            }
            bVar10 = false;
            if (pfVar19 != pfVar1) {
              bVar10 = bVar14;
            }
            bVar14 = bVar10;
            iVar28 = iVar9;
            if (bVar11) {
              iVar28 = 0;
            }
            if (pfVar19 != pfVar2) {
              iVar28 = iVar30;
            }
            bVar10 = false;
            if (pfVar19 != pfVar2) {
              bVar10 = bVar11;
            }
            lVar25 = lVar25 + -1;
            pfVar19 = pfVar19 + iVar28;
            fVar34 = fVar34 + *pfVar18 * *pfVar19;
            *pfVar32 = fVar34;
            pfVar18 = pfVar18 + 1;
            bVar11 = bVar10;
          } while (lVar25 != 0);
        }
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != param_3);
  }
  if (((param_10 & 1) == 0) && (0 < (int)param_8)) {
    uVar24 = (ulong)param_8;
    if (param_8 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar24 & 0x7ffffff8;
      pfVar19 = param_7 + 4;
      uVar26 = uVar27;
      do {
        uVar26 = uVar26 - 8;
        *(ulong *)(pfVar19 + -2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar19 + -2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar19 + -2));
        *(ulong *)(pfVar19 + -4) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar19 + -4) >> 0x20),
                      -(float)*(undefined8 *)(pfVar19 + -4));
        *(ulong *)(pfVar19 + 2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar19 + 2));
        *(ulong *)pfVar19 =
             CONCAT44(-(float)((ulong)*(undefined8 *)pfVar19 >> 0x20),-(float)*(undefined8 *)pfVar19
                     );
        pfVar19 = pfVar19 + 8;
      } while (uVar26 != 0);
      if (uVar27 == uVar24) {
        return;
      }
    }
    lVar25 = uVar24 - uVar27;
    pfVar19 = param_7 + uVar27;
    do {
      lVar25 = lVar25 + -1;
      *pfVar19 = -*pfVar19;
      pfVar19 = pfVar19 + 1;
    } while (lVar25 != 0);
  }
  return;
}


