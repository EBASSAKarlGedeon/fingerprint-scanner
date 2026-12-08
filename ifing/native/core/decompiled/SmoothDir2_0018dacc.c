
void SmoothDir2(void *param_1,int param_2,int param_3,ulong param_4,ulong param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  void *__dest;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  long lVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  byte *pbVar26;
  long lVar27;
  int iVar28;
  
  iVar7 = param_3 * param_2;
  uVar13 = param_4;
  __dest = (void *)Aerox_CoreAPI_Mem_Alloc(iVar7);
  memcpy(__dest,param_1,(long)iVar7);
  iVar22 = (int)param_4;
  if (iVar22 < param_3 - iVar22) {
    lVar16 = (long)param_2;
    uVar8 = iVar22 << 1 | 1;
    lVar24 = (long)-iVar22;
    lVar11 = (long)iVar22;
    iVar1 = iVar22 + 1;
    lVar12 = lVar11;
    do {
      if (iVar22 < param_2 - iVar22) {
        pbVar19 = (byte *)((long)param_1 + lVar11 + (lVar16 << 1 | 1U) * lVar24);
        lVar23 = lVar11 + lVar24;
        lVar25 = lVar11;
        do {
          lVar2 = lVar25 + lVar12 * lVar16;
          if (*(byte *)((long)param_1 + lVar2) < 0x78) {
            pbVar18 = pbVar19;
            lVar27 = lVar24;
            iVar20 = uVar8 * uVar8 * 0xff;
            if (-1 < iVar22) {
              do {
                uVar3 = lVar27 + lVar12;
                if ((-1 < (long)uVar3) && ((long)uVar3 < (long)param_3)) {
                  lVar17 = lVar24;
                  do {
                    uVar4 = lVar17 + lVar25;
                    if (((-1 < (long)uVar4) && ((long)uVar4 < lVar16)) &&
                       (bVar6 = *(byte *)((long)param_1 + uVar4 + uVar3 * lVar16), bVar6 < 0x78)) {
                      iVar28 = 0;
                      pbVar15 = pbVar18;
                      lVar21 = lVar24;
                      do {
                        if ((-1 < lVar21 + lVar27) &&
                           (lVar14 = lVar23, pbVar26 = pbVar15, uVar9 = uVar8,
                           lVar21 + lVar27 < (long)param_3)) {
                          do {
                            if ((-1 < lVar14) && (lVar14 < lVar16)) {
                              uVar10 = (uint)bVar6 - (*pbVar26 & 0x7f);
                              uVar5 = -uVar10;
                              if (-1 < (int)uVar10) {
                                uVar5 = uVar10;
                              }
                              uVar10 = 0x78 - uVar5;
                              if (uVar5 < 0x3d) {
                                uVar10 = uVar5;
                              }
                              iVar28 = uVar10 + iVar28;
                            }
                            uVar9 = uVar9 - 1;
                            lVar14 = lVar14 + 1;
                            pbVar26 = pbVar26 + 1;
                          } while (uVar9 != 0);
                        }
                        lVar21 = lVar21 + 1;
                        pbVar15 = pbVar15 + lVar16;
                      } while (iVar1 != (int)lVar21);
                      if (iVar28 < iVar20) {
                        uVar13 = uVar3 & 0xffffffff;
                        param_5 = uVar4 & 0xffffffff;
                        iVar20 = iVar28;
                      }
                    }
                    lVar17 = lVar17 + 1;
                  } while (iVar1 != (int)lVar17);
                }
                lVar27 = lVar27 + 1;
                pbVar18 = pbVar18 + lVar16;
              } while (iVar1 != (int)lVar27);
            }
            *(undefined1 *)((long)__dest + lVar2) =
                 *(undefined1 *)((long)param_1 + (long)((int)param_5 + (int)uVar13 * param_2));
          }
          lVar25 = lVar25 + 1;
          pbVar19 = pbVar19 + 1;
          lVar23 = lVar23 + 1;
        } while (lVar25 != param_2 - iVar22);
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != param_3 - iVar22);
  }
  memcpy(param_1,__dest,(long)iVar7);
  if (__dest == (void *)0x0) {
    return;
  }
  Aerox_CoreAPI_Mem_Free(__dest);
  return;
}


