
/* WARNING: Type propagation algorithm not settling */

void DensityChk(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  byte bVar10;
  void *__s;
  long lVar11;
  undefined1 *puVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  byte *pbVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  size_t __n;
  long in_stack_00000000;
  undefined1 *in_stack_00000008;
  void *in_stack_00000010;
  void *in_stack_00000018;
  
  iVar22 = param_3 * param_4 * 4;
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(iVar22);
  __n = (size_t)iVar22;
  memset(__s,0,__n);
  memset(in_stack_00000010,0,__n);
  memset(in_stack_00000018,0,__n);
  uVar13 = param_3 * 2;
  if (0 < (int)param_2) {
    uVar14 = 0;
    do {
      if (0 < (int)param_1) {
        uVar17 = 0;
        do {
          cVar5 = *(char *)(in_stack_00000000 + (ulong)((int)uVar14 * param_1) + uVar17);
          if ((cVar5 == '\x05') || (cVar5 == '\x03')) {
            bVar9 = false;
            iVar22 = -7;
            do {
              uVar15 = iVar22 + (int)uVar14;
              iVar18 = -7;
              do {
                if (((uVar15 < param_2) && (uVar2 = (uint)uVar17 + iVar18, uVar2 < param_1)) &&
                   ((byte)in_stack_00000008[(int)((uVar15 >> 3) * param_3 + (uVar2 >> 3))] < 8)) {
                  bVar9 = true;
                }
                iVar18 = iVar18 + 1;
              } while (iVar18 != 8);
              iVar22 = iVar22 + 1;
            } while (iVar22 != 8);
            if (bVar9) {
              iVar22 = ((uint)(uVar14 >> 2) & 0x3fffffff) * uVar13 + ((uint)uVar17 >> 2);
              *(char *)((long)in_stack_00000010 + (long)iVar22) =
                   *(char *)((long)in_stack_00000010 + (long)iVar22) + '\x01';
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != param_1);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != param_2);
  }
  if (0 < (int)param_4) {
    uVar2 = param_4 * 2;
    lVar16 = (long)(int)uVar13;
    uVar15 = uVar13;
    if ((int)uVar13 < 2) {
      uVar15 = 1;
    }
    uVar24 = param_3 * -6;
    uVar20 = param_3 * 6 ^ 0xffffffff;
    uVar14 = 0;
    uVar4 = uVar2;
    if ((int)uVar2 < 2) {
      uVar4 = 1;
    }
    do {
      if (0 < (int)param_3) {
        uVar6 = uVar13 * (int)uVar14;
        uVar17 = 0;
        uVar1 = uVar20;
        do {
          iVar22 = -3;
          iVar18 = (int)(uVar17 + 3);
          uVar7 = uVar24;
          uVar8 = uVar1;
          do {
            uVar19 = (ulong)uVar7;
            iVar3 = (int)uVar14 + iVar22;
            if ((-1 < iVar3) && (iVar3 < (int)uVar2)) {
              if (2 < uVar17 && (long)(uVar17 - 3) < lVar16) {
                *(char *)((long)in_stack_00000018 + uVar17 + uVar6) =
                     *(char *)((long)in_stack_00000018 + uVar17 + uVar6) +
                     *(char *)((long)in_stack_00000010 + (ulong)(uVar8 - 2));
              }
              if (1 < uVar17 && (long)(uVar17 - 2) < lVar16) {
                *(char *)((long)in_stack_00000018 + uVar17 + uVar6) =
                     *(char *)((long)in_stack_00000018 + uVar17 + uVar6) +
                     *(char *)((long)in_stack_00000010 + (ulong)(uVar8 - 1));
              }
              if (uVar17 != 0 && (long)uVar17 <= lVar16) {
                *(char *)((long)in_stack_00000018 + uVar17 + uVar6) =
                     *(char *)((long)in_stack_00000018 + uVar17 + uVar6) +
                     *(char *)((long)in_stack_00000010 + (ulong)uVar8);
              }
              if ((long)uVar17 < lVar16) {
                *(char *)((long)in_stack_00000018 + uVar17 + uVar6) =
                     *(char *)((long)in_stack_00000018 + uVar17 + uVar6) +
                     *(char *)((long)in_stack_00000010 + uVar19 + uVar17);
              }
              if ((long)(uVar17 + 1) < lVar16) {
                *(char *)((long)in_stack_00000018 + uVar17 + uVar6) =
                     *(char *)((long)in_stack_00000018 + uVar17 + uVar6) +
                     *(char *)((long)in_stack_00000010 + uVar19 + uVar17 + 1);
              }
              if ((long)(uVar17 + 2) < lVar16) {
                *(char *)((long)in_stack_00000018 + uVar17 + uVar6) =
                     *(char *)((long)in_stack_00000018 + uVar17 + uVar6) +
                     *(char *)((long)in_stack_00000010 + uVar19 + uVar17 + 2);
              }
              if (-1 < iVar18 && iVar18 < (int)uVar13) {
                *(char *)((long)in_stack_00000018 + uVar17 + uVar6) =
                     *(char *)((long)in_stack_00000018 + uVar17 + uVar6) +
                     *(char *)((long)in_stack_00000010 + uVar19 + uVar17 + 3);
              }
            }
            iVar22 = iVar22 + 1;
            uVar7 = uVar7 + uVar13;
            uVar8 = uVar8 + uVar13;
          } while (iVar22 != 4);
          uVar17 = uVar17 + 1;
          uVar1 = uVar1 + 1;
        } while (uVar17 != uVar15);
      }
      uVar14 = uVar14 + 1;
      uVar24 = uVar24 + uVar13;
      uVar20 = uVar20 + uVar13;
    } while (uVar14 != uVar4);
    if (0 < (int)param_4) {
      uVar15 = 0;
      uVar14 = 0;
      uVar24 = uVar13;
      if ((int)uVar13 < 2) {
        uVar24 = 1;
      }
      if ((int)uVar2 < 2) {
        uVar2 = 1;
      }
      do {
        if (0 < (int)param_3) {
          uVar17 = (ulong)uVar15;
          puVar12 = (undefined1 *)((long)__s + uVar17);
          pbVar21 = (byte *)((long)in_stack_00000018 + uVar17);
          pbVar23 = (byte *)((long)in_stack_00000010 + uVar17);
          uVar17 = (ulong)uVar24;
          do {
            if ((1 < *pbVar23) || (4 < *pbVar21)) {
              *puVar12 = 1;
            }
            uVar17 = uVar17 - 1;
            pbVar21 = pbVar21 + 1;
            puVar12 = puVar12 + 1;
            pbVar23 = pbVar23 + 1;
          } while (uVar17 != 0);
        }
        uVar14 = uVar14 + 1;
        uVar15 = uVar15 + uVar13;
      } while (uVar14 != uVar2);
      if (0 < (int)param_4) {
        uVar15 = 0;
        uVar14 = 0;
        do {
          if (0 < (int)param_3) {
            lVar16 = (ulong)uVar13 << 0x20;
            lVar11 = (ulong)uVar15 << 0x20;
            uVar17 = (ulong)param_3;
            puVar12 = in_stack_00000008;
            do {
              bVar10 = *(char *)((long)__s + (lVar11 >> 0x20 | 1U)) == '\x01';
              if (*(char *)((long)__s + (lVar11 >> 0x20)) == '\x01') {
                bVar10 = bVar10 + 1;
              }
              if (*(char *)((long)__s + (lVar16 >> 0x20)) == '\x01') {
                bVar10 = bVar10 + 1;
              }
              if (*(char *)((long)__s + (lVar16 >> 0x20 | 1U)) == '\x01') {
                bVar10 = bVar10 + 1;
              }
              if (1 < bVar10) {
                *puVar12 = 8;
              }
              uVar17 = uVar17 - 1;
              puVar12 = puVar12 + 1;
              lVar16 = lVar16 + 0x200000000;
              lVar11 = lVar11 + 0x200000000;
            } while (uVar17 != 0);
          }
          uVar14 = uVar14 + 1;
          in_stack_00000008 = in_stack_00000008 + (int)param_3;
          uVar13 = uVar13 + param_3 * 4;
          uVar15 = uVar15 + param_3 * 4;
        } while (uVar14 != param_4);
      }
    }
  }
  if (__s == (void *)0x0) {
    return;
  }
  Aerox_CoreAPI_Mem_Free(__s);
  return;
}


