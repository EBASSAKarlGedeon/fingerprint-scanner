
undefined8 AverageFtrIMG(int param_1,int param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  void *__s;
  void *__s_00;
  ulong uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  size_t __n;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  
  __s = (void *)Aerox_CoreAPI_Mem_Alloc();
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(param_1);
  __n = (size_t)param_1;
  memset(__s,0xff,__n);
  memset(__s_00,0xff,__n);
  if (param_2 < 3) {
    uVar17 = 0;
  }
  else {
    uVar17 = param_2 - 2;
    uVar5 = param_1 - 1;
    uVar18 = (ulong)uVar5;
    uVar1 = (long)__s + 1;
    uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | uVar18 << 1;
    uVar3 = (long)__s + uVar18;
    lVar25 = param_3 + (int)uVar5;
    uVar24 = 0;
    lVar22 = lVar25 + 2;
    uVar4 = param_3 + ((ulong)uVar17 - 1) * __n + uVar18;
    uVar19 = uVar18 - 1;
    lVar23 = param_3 + uVar12;
    uVar26 = lVar23 + 3;
    uVar2 = lVar25 + 1;
    uVar20 = uVar19 & 0xfffffffffffffff8;
    bVar9 = uVar26 < uVar3;
    lVar23 = lVar23 + 2;
    lVar21 = param_3;
    do {
      if (2 < param_1) {
        if (uVar19 < 8 ||
            (uVar1 < uVar4 && param_3 + 1U < uVar3 ||
            (uVar1 < uVar4 + (long)(int)uVar5 + 2 && uVar2 < uVar3 ||
            uVar1 < uVar4 + uVar12 + 2 && bVar9))) {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
          do {
            lVar13 = lVar25 + uVar10;
            uVar27 = *(undefined8 *)(lVar21 + uVar10 + 1);
            uVar6 = *(undefined8 *)(lVar13 + 1);
            uVar29 = *(undefined8 *)(lVar13 + 2);
            uVar7 = *(undefined8 *)(lVar13 + 3);
            uVar8 = *(undefined8 *)(uVar26 + uVar10);
            auVar28 = NEON_umull(CONCAT26((ushort)(byte)((ulong)uVar6 >> 0x18) +
                                          (ushort)(byte)((ulong)uVar27 >> 0x18) +
                                          (ushort)(byte)((ulong)uVar29 >> 0x18) * 2 +
                                          (ushort)(byte)((ulong)uVar7 >> 0x18) +
                                          (ushort)(byte)((ulong)uVar8 >> 0x18),
                                          CONCAT24((ushort)(byte)((ulong)uVar6 >> 0x10) +
                                                   (ushort)(byte)((ulong)uVar27 >> 0x10) +
                                                   (ushort)(byte)((ulong)uVar29 >> 0x10) * 2 +
                                                   (ushort)(byte)((ulong)uVar7 >> 0x10) +
                                                   (ushort)(byte)((ulong)uVar8 >> 0x10),
                                                   CONCAT22((ushort)(byte)((ulong)uVar6 >> 8) +
                                                            (ushort)(byte)((ulong)uVar27 >> 8) +
                                                            (ushort)(byte)((ulong)uVar29 >> 8) * 2 +
                                                            (ushort)(byte)((ulong)uVar7 >> 8) +
                                                            (ushort)(byte)((ulong)uVar8 >> 8),
                                                            (ushort)(byte)uVar6 +
                                                            (ushort)(byte)uVar27 +
                                                            (ushort)(byte)uVar29 * 2 +
                                                            (ushort)(byte)uVar7 +
                                                            (ushort)(byte)uVar8))),
                                 0xaaabaaabaaabaaab,2);
            *(ulong *)(uVar1 + uVar10) =
                 CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar6 >> 0x38) +
                                          (ushort)(byte)((ulong)uVar27 >> 0x38) +
                                          (ushort)(byte)((ulong)uVar29 >> 0x38) * 2 +
                                          (ushort)(byte)((ulong)uVar7 >> 0x38) +
                                         (ushort)(byte)((ulong)uVar8 >> 0x38)) / 6),
                          CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar6 >> 0x30) +
                                                   (ushort)(byte)((ulong)uVar27 >> 0x30) +
                                                   (ushort)(byte)((ulong)uVar29 >> 0x30) * 2 +
                                                   (ushort)(byte)((ulong)uVar7 >> 0x30) +
                                                  (ushort)(byte)((ulong)uVar8 >> 0x30)) / 6),
                                   CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar6 >> 0x28) +
                                                            (ushort)(byte)((ulong)uVar27 >> 0x28) +
                                                            (ushort)(byte)((ulong)uVar29 >> 0x28) *
                                                            2 + (ushort)(byte)((ulong)uVar7 >> 0x28)
                                                           + (ushort)(byte)((ulong)uVar8 >> 0x28)) /
                                                  6),CONCAT14((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar6 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar27 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x20) * 2 +
                                                  (ushort)(byte)((ulong)uVar7 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar8 >> 0x20)) / 6),
                                                  CONCAT13((char)(auVar28._14_2_ >> 2),
                                                           CONCAT12((char)(auVar28._10_2_ >> 2),
                                                                    CONCAT11((char)(auVar28._6_2_ >>
                                                                                   2),(char)(auVar28
                                                  ._2_2_ >> 2))))))));
            uVar10 = uVar10 + 8;
          } while (uVar20 != uVar10);
          uVar10 = uVar20 | 1;
          if (uVar19 == uVar20) goto LAB_001725d0;
        }
        lVar13 = uVar18 - uVar10;
        puVar11 = (undefined1 *)((long)__s + uVar10);
        pbVar14 = (byte *)(lVar23 + uVar10);
        pbVar15 = (byte *)(lVar21 + uVar10);
        pbVar16 = (byte *)(lVar22 + uVar10);
        do {
          lVar13 = lVar13 + -1;
          *puVar11 = (char)(((uint)pbVar16[-2] + (uint)*pbVar15 + (uint)pbVar16[-1] * 2 +
                            (uint)*pbVar16 + (uint)*pbVar14) * 0x2aab >> 0x10);
          puVar11 = puVar11 + 1;
          pbVar14 = pbVar14 + 1;
          pbVar15 = pbVar15 + 1;
          pbVar16 = pbVar16 + 1;
        } while (lVar13 != 0);
      }
LAB_001725d0:
      if (uVar24 != 0) {
        memcpy((void *)(param_3 + uVar24 * __n),__s_00,__n);
      }
      memcpy(__s_00,__s,__n);
      uVar24 = uVar24 + 1;
      lVar25 = lVar25 + __n;
      uVar26 = uVar26 + __n;
      lVar23 = lVar23 + __n;
      lVar22 = lVar22 + __n;
      lVar21 = lVar21 + __n;
    } while (uVar24 != uVar17);
  }
  memcpy((void *)(param_3 + (long)param_1 * (long)(int)uVar17),__s_00,__n);
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
  }
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  return 0;
}


