
void FUN_00109b18(long *param_1,int param_2,uint param_3,uint param_4,undefined8 param_5,
                 long param_6,long param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  void *__s;
  uint *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  uint *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined1 (*pauVar20) [16];
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  ulong uVar25;
  undefined1 auVar26 [16];
  
  uVar22 = (ulong)param_4;
  uVar4 = (**(code **)(*param_1 + 0x30))(param_1,"android/graphics/Bitmap");
  uVar4 = (**(code **)(*param_1 + 0x108))(param_1,uVar4,"getPixels","([IIIIIII)V");
  uVar3 = param_4 * param_3;
  lVar5 = (**(code **)(*param_1 + 0x598))(param_1,(ulong)uVar3);
  (**(code **)(*param_1 + 0x1e8))(param_1,param_5,uVar4,lVar5,0,param_3,0,0,param_3,param_4);
  __s = (void *)(**(code **)(*param_1 + 0x5d8))(param_1,lVar5,0);
  if (param_6 == 0) {
    if (param_7 != 0) {
      if (param_2 == 0) {
        if (0 < (int)param_4) {
          iVar12 = 0;
          puVar15 = (uint *)((long)__s + (uVar22 - 1) * (long)(int)param_3 * 4);
          do {
            if (0 < (int)param_3) {
              lVar17 = (long)iVar12;
              iVar12 = param_3 + iVar12;
              puVar19 = (undefined1 *)(param_7 + lVar17);
              uVar11 = (ulong)param_3;
              puVar6 = puVar15;
              do {
                uVar2 = *puVar6;
                uVar11 = uVar11 - 1;
                *puVar19 = (char)(((uVar2 >> 8 & 0xff) + (uVar2 & 0xff) + (uVar2 >> 0x10 & 0xff)) *
                                  0x5556 >> 0x10);
                puVar19 = puVar19 + 1;
                puVar6 = puVar6 + 1;
              } while (uVar11 != 0);
            }
            puVar15 = puVar15 + -(long)(int)param_3;
            bVar1 = 1 < (long)uVar22;
            uVar22 = uVar22 - 1;
          } while (bVar1);
        }
      }
      else if (0 < (int)param_4) {
        uVar13 = (ulong)(int)param_3;
        uVar16 = -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2;
        uVar11 = 0;
        lVar17 = 0;
        uVar18 = uVar13 & 0x7ffffff8;
        pauVar20 = (undefined1 (*) [16])((long)__s + (uVar16 - 0x20));
        lVar21 = (long)__s + -4;
        do {
          if (0 < (int)param_3) {
            lVar7 = (long)(int)lVar17;
            uVar9 = uVar13;
            if ((7 < param_3) &&
               (((undefined8 *)((long)__s + uVar13 * uVar22 * 4) <= (undefined8 *)(param_7 + lVar7)
                || ((void *)(param_7 + uVar13 + lVar7) <= __s)))) {
              lVar17 = uVar18 + lVar7;
              puVar8 = (undefined8 *)(param_7 + lVar7);
              uVar9 = uVar18;
              pauVar10 = pauVar20;
              do {
                uVar9 = uVar9 - 8;
                auVar24 = NEON_rev64(*pauVar10,4);
                auVar26 = NEON_rev64(pauVar10[1],4);
                auVar24 = NEON_ext(auVar24,auVar24,8,1);
                auVar26 = NEON_ext(auVar26,auVar26,8,1);
                uVar25 = CONCAT44(auVar26._4_4_ >> 0x10,auVar26._0_4_ >> 0x10) & 0xffff00ffffff00ff;
                uVar23 = CONCAT44(auVar24._4_4_ >> 0x10,auVar24._0_4_ >> 0x10) & 0xffff00ffffff00ff;
                auVar26 = NEON_umull(CONCAT26((ushort)auVar26[0xd] + (ushort)auVar26[0xc] +
                                              (auVar26._14_2_ & 0xff),
                                              CONCAT24((ushort)auVar26[9] + (ushort)auVar26[8] +
                                                       (auVar26._10_2_ & 0xff),
                                                       CONCAT22((ushort)auVar26[5] +
                                                                (ushort)auVar26[4] +
                                                                (short)(uVar25 >> 0x20),
                                                                (ushort)auVar26[1] +
                                                                (ushort)auVar26[0] + (short)uVar25))
                                             ),0xaaabaaabaaabaaab,2);
                *puVar8 = CONCAT17((char)(((uint)auVar24[0xd] + (uint)auVar24[0xc] +
                                          (auVar24._12_4_ >> 0x10 & 0xffff00ff)) / 3),
                                   CONCAT16((char)(((uint)auVar24[9] + (uint)auVar24[8] +
                                                   (auVar24._8_4_ >> 0x10 & 0xffff00ff)) / 3),
                                            CONCAT15((char)(((uint)auVar24[5] + (uint)auVar24[4] +
                                                            (int)(uVar23 >> 0x20)) / 3),
                                                     CONCAT14((char)((ushort)((ushort)auVar24[1] +
                                                                              (ushort)auVar24[0] +
                                                                             (short)uVar23) / 3),
                                                              CONCAT13((char)(auVar26._14_2_ >> 1),
                                                                       CONCAT12((char)(auVar26.
                                                  _10_2_ >> 1),
                                                  CONCAT11((char)(auVar26._6_2_ >> 1),
                                                           (char)(auVar26._2_2_ >> 1))))))));
                puVar8 = puVar8 + 1;
                pauVar10 = pauVar10 + -2;
              } while (uVar9 != 0);
              lVar7 = lVar17;
              uVar9 = uVar13 & 7;
              if (uVar18 == uVar13) goto LAB_00109d0c;
            }
            do {
              uVar2 = *(uint *)(lVar21 + uVar9 * 4);
              uVar23 = uVar9 - 1;
              lVar17 = lVar7 + 1;
              *(char *)(param_7 + lVar7) =
                   (char)(((uVar2 >> 8 & 0xff) + (uVar2 & 0xff) + (uVar2 >> 0x10 & 0xff)) * 0x5556
                         >> 0x10);
              bVar1 = 0 < (long)uVar9;
              lVar7 = lVar17;
              uVar9 = uVar23;
            } while (uVar23 != 0 && bVar1);
          }
LAB_00109d0c:
          uVar11 = uVar11 + 1;
          pauVar20 = (undefined1 (*) [16])(*pauVar20 + uVar16);
          lVar21 = lVar21 + uVar16;
        } while (uVar11 != uVar22);
      }
    }
  }
  else if (param_2 == 0) {
    if (0 < (int)param_4) {
      iVar12 = 0;
      iVar14 = 0;
      puVar15 = (uint *)((long)__s + (uVar22 - 1) * (long)(int)param_3 * 4);
      do {
        if (0 < (int)param_3) {
          puVar19 = (undefined1 *)(param_6 + 2 + (long)iVar12);
          puVar6 = puVar15;
          uVar11 = (ulong)param_3;
          do {
            uVar2 = *puVar6;
            *puVar19 = (char)uVar2;
            puVar19[-2] = (char)(uVar2 >> 0x10);
            puVar19[-1] = (char)(uVar2 >> 8);
            if (param_7 != 0) {
              *(char *)(param_7 + iVar14) =
                   (char)(((uVar2 >> 8 & 0xff) + (uVar2 & 0xff) + (uVar2 >> 0x10 & 0xff)) * 0x5556
                         >> 0x10);
              iVar14 = iVar14 + 1;
            }
            uVar11 = uVar11 - 1;
            iVar12 = iVar12 + 3;
            puVar19 = puVar19 + 3;
            puVar6 = puVar6 + 1;
          } while (uVar11 != 0);
        }
        puVar15 = puVar15 + -(long)(int)param_3;
        bVar1 = 1 < (long)uVar22;
        uVar22 = uVar22 - 1;
      } while (bVar1);
    }
  }
  else if (0 < (int)param_4) {
    uVar11 = 0;
    iVar12 = 0;
    iVar14 = 0;
    lVar17 = (long)__s + -4;
    do {
      if (0 < (int)param_3) {
        puVar19 = (undefined1 *)(param_6 + 2 + (long)iVar12);
        lVar21 = (long)(int)param_3;
        do {
          uVar2 = *(uint *)(lVar17 + lVar21 * 4);
          *puVar19 = (char)uVar2;
          puVar19[-2] = (char)(uVar2 >> 0x10);
          puVar19[-1] = (char)(uVar2 >> 8);
          if (param_7 != 0) {
            *(char *)(param_7 + iVar14) =
                 (char)(((uVar2 >> 8 & 0xff) + (uVar2 & 0xff) + (uVar2 >> 0x10 & 0xff)) * 0x5556 >>
                       0x10);
            iVar14 = iVar14 + 1;
          }
          puVar19 = puVar19 + 3;
          iVar12 = iVar12 + 3;
          bVar1 = 1 < lVar21;
          lVar21 = lVar21 + -1;
        } while (bVar1);
      }
      uVar11 = uVar11 + 1;
      lVar17 = lVar17 + (-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2);
    } while (uVar11 != uVar22);
  }
  if (0 < (int)uVar3) {
    memset(__s,0,(ulong)uVar3 << 2);
  }
  if (__s != (void *)0x0) {
    (**(code **)(*param_1 + 0x618))(param_1,lVar5,__s,0);
  }
  if (lVar5 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00109fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
  return;
}


