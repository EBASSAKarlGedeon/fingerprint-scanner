
void AvgImage(uint param_1,int param_2,void *param_3,int param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined8 *__s;
  void *__src;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  byte *pbVar16;
  undefined8 *puVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined8 *puVar23;
  long lVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  uVar14 = (ulong)param_1;
  __s = (undefined8 *)Aerox_CoreAPI_Mem_Alloc(uVar14 << 2 & 0xffffffff);
  __src = (void *)Aerox_CoreAPI_Mem_Alloc(param_2 * param_1);
  memset(__s,0,-(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
  iVar3 = -param_4;
  if (iVar3 < param_2) {
    puVar1 = (undefined8 *)((long)__s + (ulong)param_1 * 4);
    uVar13 = ~(param_4 * 2);
    uVar7 = uVar14 & 0x7ffffff8;
    iVar18 = uVar13 * param_1;
    iVar9 = 0;
    pvVar5 = (void *)((long)__src + (long)(int)~param_1 * (long)param_4);
    iVar11 = 0;
    iVar12 = 0;
    uVar6 = uVar14 & 0x7ffffff0;
    lVar8 = (long)iVar3;
    do {
      lVar10 = (long)iVar9;
      if (iVar12 < param_2) {
        if (0 < (int)param_1) {
          if ((param_1 < 8) ||
             ((puVar17 = (undefined8 *)((long)param_3 + lVar10),
              __s < (undefined8 *)((long)param_3 + lVar10 + uVar14) && (puVar17 < puVar1)))) {
            lVar15 = lVar10;
            uVar19 = 0;
          }
          else {
            uVar19 = uVar6;
            puVar23 = __s;
            if (param_1 < 0x10) {
              uVar19 = 0;
            }
            else {
              do {
                uVar30 = puVar17[1];
                uVar29 = *puVar17;
                uVar19 = uVar19 - 0x10;
                bVar25 = (byte)((ulong)uVar30 >> 8);
                bVar27 = (byte)((ulong)uVar30 >> 0x28);
                bVar26 = (byte)((ulong)uVar29 >> 8);
                bVar28 = (byte)((ulong)uVar29 >> 0x28);
                puVar23[5] = CONCAT44((int)((ulong)puVar23[5] >> 0x20) +
                                      (uint)(byte)((ulong)uVar30 >> 0x18),
                                      (int)puVar23[5] + (uint)(byte)((ulong)uVar30 >> 0x10));
                puVar23[4] = CONCAT44((int)((ulong)puVar23[4] >> 0x20) + (uint)bVar25,
                                      (int)puVar23[4] +
                                      ((CONCAT12(bVar25,(short)uVar30) & 0xff00ff) & 0xffff));
                puVar23[7] = CONCAT44((int)((ulong)puVar23[7] >> 0x20) +
                                      (uint)(byte)((ulong)uVar30 >> 0x38),
                                      (int)puVar23[7] + (uint)(byte)((ulong)uVar30 >> 0x30));
                puVar23[6] = CONCAT44((int)((ulong)puVar23[6] >> 0x20) + (uint)bVar27,
                                      (int)puVar23[6] +
                                      (CONCAT12(bVar27,(ushort)(byte)((ulong)uVar30 >> 0x20)) &
                                      0xffff));
                puVar23[1] = CONCAT44((int)((ulong)puVar23[1] >> 0x20) +
                                      (uint)(byte)((ulong)uVar29 >> 0x18),
                                      (int)puVar23[1] + (uint)(byte)((ulong)uVar29 >> 0x10));
                *puVar23 = CONCAT44((int)((ulong)*puVar23 >> 0x20) + (uint)bVar26,
                                    (int)*puVar23 +
                                    ((CONCAT12(bVar26,(short)uVar29) & 0xff00ff) & 0xffff));
                puVar23[3] = CONCAT44((int)((ulong)puVar23[3] >> 0x20) +
                                      (uint)(byte)((ulong)uVar29 >> 0x38),
                                      (int)puVar23[3] + (uint)(byte)((ulong)uVar29 >> 0x30));
                puVar23[2] = CONCAT44((int)((ulong)puVar23[2] >> 0x20) + (uint)bVar28,
                                      (int)puVar23[2] +
                                      (CONCAT12(bVar28,(ushort)(byte)((ulong)uVar29 >> 0x20)) &
                                      0xffff));
                puVar17 = puVar17 + 2;
                puVar23 = puVar23 + 8;
              } while (uVar19 != 0);
              if (uVar6 == uVar14) goto LAB_00172bac;
              uVar19 = uVar6;
              if ((param_1 >> 3 & 1) == 0) {
                lVar15 = uVar6 + lVar10;
                goto LAB_00172b88;
              }
            }
            lVar15 = uVar7 + lVar10;
            lVar24 = -uVar7 + uVar19;
            puVar17 = (undefined8 *)((long)__s + uVar19 * 4);
            puVar23 = (undefined8 *)((long)param_3 + lVar10 + uVar19);
            do {
              uVar29 = *puVar23;
              lVar24 = lVar24 + 8;
              bVar25 = (byte)((ulong)uVar29 >> 8);
              bVar26 = (byte)((ulong)uVar29 >> 0x28);
              puVar17[1] = CONCAT44((int)((ulong)puVar17[1] >> 0x20) +
                                    (uint)(byte)((ulong)uVar29 >> 0x18),
                                    (int)puVar17[1] + (uint)(byte)((ulong)uVar29 >> 0x10));
              *puVar17 = CONCAT44((int)((ulong)*puVar17 >> 0x20) + (uint)bVar25,
                                  (int)*puVar17 +
                                  ((CONCAT12(bVar25,(short)uVar29) & 0xff00ff) & 0xffff));
              puVar17[3] = CONCAT44((int)((ulong)puVar17[3] >> 0x20) +
                                    (uint)(byte)((ulong)uVar29 >> 0x38),
                                    (int)puVar17[3] + (uint)(byte)((ulong)uVar29 >> 0x30));
              puVar17[2] = CONCAT44((int)((ulong)puVar17[2] >> 0x20) + (uint)bVar26,
                                    (int)puVar17[2] +
                                    (CONCAT12(bVar26,(ushort)(byte)((ulong)uVar29 >> 0x20)) & 0xffff
                                    ));
              puVar17 = puVar17 + 4;
              puVar23 = puVar23 + 1;
            } while (lVar24 != 0);
            uVar19 = uVar7;
            if (uVar7 == uVar14) goto LAB_00172bac;
          }
LAB_00172b88:
          lVar10 = uVar14 - uVar19;
          pbVar16 = (byte *)((long)param_3 + lVar15);
          piVar21 = (int *)((long)__s + uVar19 * 4);
          do {
            lVar10 = lVar10 + -1;
            *piVar21 = *piVar21 + (uint)*pbVar16;
            pbVar16 = pbVar16 + 1;
            piVar21 = piVar21 + 1;
          } while (lVar10 != 0);
        }
LAB_00172bac:
        iVar11 = iVar11 + 1;
      }
      lVar10 = (long)iVar18;
      if (-1 < (int)uVar13) {
        if (0 < (int)param_1) {
          if ((param_1 < 8) ||
             ((puVar17 = (undefined8 *)((long)param_3 + lVar10),
              __s < (undefined8 *)((long)param_3 + lVar10 + uVar14) && (puVar17 < puVar1)))) {
            lVar15 = lVar10;
            uVar19 = 0;
          }
          else {
            uVar19 = uVar6;
            puVar23 = __s;
            if (param_1 < 0x10) {
              uVar19 = 0;
            }
            else {
              do {
                uVar30 = puVar17[1];
                uVar29 = *puVar17;
                uVar19 = uVar19 - 0x10;
                bVar25 = (byte)((ulong)uVar30 >> 8);
                bVar27 = (byte)((ulong)uVar30 >> 0x28);
                bVar26 = (byte)((ulong)uVar29 >> 8);
                bVar28 = (byte)((ulong)uVar29 >> 0x28);
                puVar23[5] = CONCAT44((int)((ulong)puVar23[5] >> 0x20) -
                                      (uint)(byte)((ulong)uVar30 >> 0x18),
                                      (int)puVar23[5] - (uint)(byte)((ulong)uVar30 >> 0x10));
                puVar23[4] = CONCAT44((int)((ulong)puVar23[4] >> 0x20) - (uint)bVar25,
                                      (int)puVar23[4] -
                                      ((CONCAT12(bVar25,(short)uVar30) & 0xff00ff) & 0xffff));
                puVar23[7] = CONCAT44((int)((ulong)puVar23[7] >> 0x20) -
                                      (uint)(byte)((ulong)uVar30 >> 0x38),
                                      (int)puVar23[7] - (uint)(byte)((ulong)uVar30 >> 0x30));
                puVar23[6] = CONCAT44((int)((ulong)puVar23[6] >> 0x20) - (uint)bVar27,
                                      (int)puVar23[6] -
                                      (CONCAT12(bVar27,(ushort)(byte)((ulong)uVar30 >> 0x20)) &
                                      0xffff));
                puVar23[1] = CONCAT44((int)((ulong)puVar23[1] >> 0x20) -
                                      (uint)(byte)((ulong)uVar29 >> 0x18),
                                      (int)puVar23[1] - (uint)(byte)((ulong)uVar29 >> 0x10));
                *puVar23 = CONCAT44((int)((ulong)*puVar23 >> 0x20) - (uint)bVar26,
                                    (int)*puVar23 -
                                    ((CONCAT12(bVar26,(short)uVar29) & 0xff00ff) & 0xffff));
                puVar23[3] = CONCAT44((int)((ulong)puVar23[3] >> 0x20) -
                                      (uint)(byte)((ulong)uVar29 >> 0x38),
                                      (int)puVar23[3] - (uint)(byte)((ulong)uVar29 >> 0x30));
                puVar23[2] = CONCAT44((int)((ulong)puVar23[2] >> 0x20) - (uint)bVar28,
                                      (int)puVar23[2] -
                                      (CONCAT12(bVar28,(ushort)(byte)((ulong)uVar29 >> 0x20)) &
                                      0xffff));
                puVar17 = puVar17 + 2;
                puVar23 = puVar23 + 8;
              } while (uVar19 != 0);
              if (uVar6 == uVar14) goto LAB_00172c0c;
              uVar19 = uVar6;
              if ((param_1 >> 3 & 1) == 0) {
                lVar15 = uVar6 + lVar10;
                goto LAB_00172be8;
              }
            }
            lVar15 = uVar7 + lVar10;
            lVar24 = -uVar7 + uVar19;
            puVar17 = (undefined8 *)((long)__s + uVar19 * 4);
            puVar23 = (undefined8 *)((long)param_3 + lVar10 + uVar19);
            do {
              uVar29 = *puVar23;
              lVar24 = lVar24 + 8;
              bVar25 = (byte)((ulong)uVar29 >> 8);
              bVar26 = (byte)((ulong)uVar29 >> 0x28);
              puVar17[1] = CONCAT44((int)((ulong)puVar17[1] >> 0x20) -
                                    (uint)(byte)((ulong)uVar29 >> 0x18),
                                    (int)puVar17[1] - (uint)(byte)((ulong)uVar29 >> 0x10));
              *puVar17 = CONCAT44((int)((ulong)*puVar17 >> 0x20) - (uint)bVar25,
                                  (int)*puVar17 -
                                  ((CONCAT12(bVar25,(short)uVar29) & 0xff00ff) & 0xffff));
              puVar17[3] = CONCAT44((int)((ulong)puVar17[3] >> 0x20) -
                                    (uint)(byte)((ulong)uVar29 >> 0x38),
                                    (int)puVar17[3] - (uint)(byte)((ulong)uVar29 >> 0x30));
              puVar17[2] = CONCAT44((int)((ulong)puVar17[2] >> 0x20) - (uint)bVar26,
                                    (int)puVar17[2] -
                                    (CONCAT12(bVar26,(ushort)(byte)((ulong)uVar29 >> 0x20)) & 0xffff
                                    ));
              puVar17 = puVar17 + 4;
              puVar23 = puVar23 + 1;
            } while (lVar24 != 0);
            uVar19 = uVar7;
            if (uVar7 == uVar14) goto LAB_00172c0c;
          }
LAB_00172be8:
          lVar10 = uVar14 - uVar19;
          pbVar16 = (byte *)((long)param_3 + lVar15);
          piVar21 = (int *)((long)__s + uVar19 * 4);
          do {
            lVar10 = lVar10 + -1;
            *piVar21 = *piVar21 - (uint)*pbVar16;
            pbVar16 = pbVar16 + 1;
            piVar21 = piVar21 + 1;
          } while (lVar10 != 0);
        }
LAB_00172c0c:
        iVar11 = iVar11 + -1;
      }
      if ((-1 < lVar8) && (iVar3 < (int)param_1)) {
        uVar19 = 0;
        iVar20 = 0;
        iVar22 = 0;
        do {
          if ((long)uVar19 < (long)(int)param_1) {
            iVar20 = iVar20 + iVar11;
            iVar22 = *(int *)((long)__s + uVar19 * 4) + iVar22;
          }
          uVar2 = (ulong)(param_4 * -2 - 2) + 1 + uVar19;
          if (-1 < (int)uVar2) {
            iVar20 = iVar20 - iVar11;
            iVar22 = iVar22 - *(int *)((long)__s + (uVar2 & 0xffffffff) * 4);
          }
          if (-1 < (long)((long)iVar3 + uVar19)) {
            uVar4 = 0;
            if (iVar20 != 0) {
              uVar4 = (undefined1)(iVar22 / iVar20);
            }
            *(undefined1 *)((long)pvVar5 + uVar19) = uVar4;
          }
          uVar19 = uVar19 + 1;
        } while (param_4 + param_1 != uVar19);
      }
      iVar12 = iVar12 + 1;
      lVar8 = lVar8 + 1;
      uVar13 = uVar13 + 1;
      iVar9 = iVar9 + param_1;
      iVar18 = iVar18 + param_1;
      pvVar5 = (void *)((long)pvVar5 + (long)(int)param_1);
    } while (iVar12 != param_4 + param_2);
  }
  memcpy(param_3,__src,(long)(int)(param_2 * param_1));
  if (__src != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__src);
  }
  if (__s == (undefined8 *)0x0) {
    return;
  }
  Aerox_CoreAPI_Mem_Free(__s);
  return;
}


