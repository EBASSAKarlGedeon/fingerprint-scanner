
/* WARNING: Type propagation algorithm not settling */

undefined4
Get_CorePos(uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5,
           long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  void *__s;
  void *__dest;
  void *__s_00;
  long lVar10;
  long lVar11;
  void *__s_01;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  void *pvVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  long lVar29;
  uint *puVar30;
  ulong uVar31;
  long lVar32;
  void *pvVar33;
  int *piVar34;
  ulong uVar35;
  char *pcVar36;
  byte *pbVar37;
  int iVar38;
  ulong uVar39;
  undefined4 uVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  size_t __n;
  byte *pbVar45;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  long lVar46;
  long lVar47;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  long lVar54;
  undefined8 uVar61;
  undefined8 uVar62;
  int local_cfc;
  undefined1 auStack_cf8 [1604];
  undefined1 auStack_6b4 [1604];
  long local_70;
  
  lVar7 = tpidr_el0;
  uVar1 = (int)param_1 >> 3;
  uVar27 = param_1 & 7;
  uVar44 = (ulong)param_1;
  uVar2 = (int)param_2 >> 3;
  uVar3 = uVar1;
  if (uVar27 != 0) {
    uVar3 = uVar1 + 1;
  }
  if ((param_2 & 7) != 0) {
    uVar2 = uVar2 + 1;
  }
  uVar43 = (ulong)uVar2;
  local_70 = *(long *)(lVar7 + 0x28);
  iVar22 = uVar2 * uVar3;
  lVar9 = Aerox_CoreAPI_Mem_Alloc(iVar22);
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(iVar22);
  __dest = (void *)Aerox_CoreAPI_Mem_Alloc(iVar22);
  uVar42 = (ulong)(int)uVar3;
  uVar23 = (long)(int)uVar3 * (long)(int)uVar2 * 4;
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(uVar23 & 0xffffffff);
  lVar10 = Aerox_CoreAPI_Mem_Alloc(iVar22);
  lVar11 = Aerox_CoreAPI_Mem_Alloc(iVar22);
  uVar24 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar43 << 2;
  __s_01 = (void *)Aerox_CoreAPI_Mem_Alloc(uVar43 << 2 & 0xffffffff);
  param_5[4] = 0;
  param_5[1] = 0;
  *param_5 = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  GetBlockDir2(uVar44,param_2,uVar3,uVar43,param_3,lVar9);
  SmoothDir(lVar9,uVar3,uVar2,1);
  if (0 < (int)param_2) {
    lVar26 = (long)(int)param_1;
    uVar25 = 0;
    pbVar18 = (byte *)(param_6 + 3);
    do {
      if (0 < (int)param_1) {
        uVar35 = 0;
        pbVar37 = pbVar18;
        do {
          lVar12 = 0;
          iVar38 = 0;
          iVar17 = 0;
          pbVar45 = pbVar37;
          do {
            if (uVar25 + lVar12 < (ulong)param_2) {
              iVar17 = iVar17 + (uint)pbVar45[-3];
              if ((long)(uVar35 | 1) < lVar26) {
                iVar38 = iVar38 + 2;
                iVar17 = iVar17 + (uint)pbVar45[-2];
              }
              else {
                iVar38 = iVar38 + 1;
              }
              if ((long)(uVar35 | 2) < lVar26) {
                iVar38 = iVar38 + 1;
                iVar17 = iVar17 + (uint)pbVar45[-1];
              }
              if ((long)(uVar35 | 3) < lVar26) {
                iVar38 = iVar38 + 1;
                iVar17 = iVar17 + (uint)*pbVar45;
              }
              if ((long)(uVar35 | 4) < lVar26) {
                iVar38 = iVar38 + 1;
                iVar17 = iVar17 + (uint)pbVar45[1];
              }
              if ((long)(uVar35 | 5) < lVar26) {
                iVar38 = iVar38 + 1;
                iVar17 = iVar17 + (uint)pbVar45[2];
              }
              if ((long)(uVar35 | 6) < lVar26) {
                iVar38 = iVar38 + 1;
                iVar17 = iVar17 + (uint)pbVar45[3];
              }
              if ((long)(uVar35 | 7) < lVar26) {
                iVar38 = iVar38 + 1;
                iVar17 = iVar17 + (uint)pbVar45[4];
              }
            }
            lVar12 = lVar12 + 1;
            pbVar45 = pbVar45 + lVar26;
          } while (lVar12 != 8);
          uVar21 = 0;
          if (iVar38 != 0) {
            uVar21 = iVar17 / iVar38;
          }
          lVar12 = (uVar25 >> 3) * uVar42 + (uVar35 >> 3);
          *(char *)(lVar11 + lVar12) = (char)uVar21;
          if (0xc4 < (uVar21 & 0xff)) {
            *(byte *)(lVar9 + lVar12) = *(byte *)(lVar9 + lVar12) | 0x80;
          }
          uVar35 = uVar35 + 8;
          pbVar37 = pbVar37 + 8;
        } while ((long)uVar35 < lVar26);
      }
      uVar25 = uVar25 + 8;
      pbVar18 = pbVar18 + (-(ulong)(param_1 >> 0x1f) & 0xfffffff800000000 | uVar44 << 3);
    } while (uVar25 < param_2);
  }
  __n = (size_t)iVar22;
  memset(__s,0,__n);
  if ((int)uVar2 < 1) {
    memcpy(__dest,__s,__n);
LAB_00191cf0:
    memcpy(__dest,__s,__n);
  }
  else {
    uVar31 = uVar42 & 0x7ffffff8;
    uVar21 = 0;
    uVar25 = 0;
    uVar35 = (ulong)uVar3;
    uVar28 = uVar42 & 0x7ffffff0;
    do {
      uVar39 = (ulong)uVar21;
      if (0 < (int)uVar3) {
        if (uVar3 < 8 || (ulong)((long)__s - lVar9) < 0x10) {
          uVar13 = 0;
        }
        else {
          if (uVar3 < 0x10) {
            uVar13 = 0;
          }
          else {
            puVar14 = (undefined8 *)(lVar9 + uVar39);
            puVar15 = (undefined1 *)((long)__s + uVar39 + 7);
            uVar13 = uVar28;
            do {
              uVar62 = puVar14[1];
              uVar61 = *puVar14;
              if (0x77 < (byte)uVar61) {
                puVar15[-7] = 1;
              }
              if (0x77 < (byte)((ulong)uVar61 >> 8)) {
                puVar15[-6] = 1;
              }
              if (0x77 < (byte)((ulong)uVar61 >> 0x10)) {
                puVar15[-5] = 1;
              }
              if (0x77 < (byte)((ulong)uVar61 >> 0x18)) {
                puVar15[-4] = 1;
              }
              if (0x77 < (byte)((ulong)uVar61 >> 0x20)) {
                puVar15[-3] = 1;
              }
              if (0x77 < (byte)((ulong)uVar61 >> 0x28)) {
                puVar15[-2] = 1;
              }
              if (0x77 < (byte)((ulong)uVar61 >> 0x30)) {
                puVar15[-1] = 1;
              }
              if (0x77 < (byte)((ulong)uVar61 >> 0x38)) {
                *puVar15 = 1;
              }
              if (0x77 < (byte)uVar62) {
                puVar15[1] = 1;
              }
              if (0x77 < (byte)((ulong)uVar62 >> 8)) {
                puVar15[2] = 1;
              }
              if (0x77 < (byte)((ulong)uVar62 >> 0x10)) {
                puVar15[3] = 1;
              }
              if (0x77 < (byte)((ulong)uVar62 >> 0x18)) {
                puVar15[4] = 1;
              }
              if (0x77 < (byte)((ulong)uVar62 >> 0x20)) {
                puVar15[5] = 1;
              }
              if (0x77 < (byte)((ulong)uVar62 >> 0x28)) {
                puVar15[6] = 1;
              }
              if (0x77 < (byte)((ulong)uVar62 >> 0x30)) {
                puVar15[7] = 1;
              }
              if (0x77 < (byte)((ulong)uVar62 >> 0x38)) {
                puVar15[8] = 1;
              }
              uVar13 = uVar13 - 0x10;
              puVar14 = puVar14 + 2;
              puVar15 = puVar15 + 0x10;
            } while (uVar13 != 0);
            if (uVar28 == uVar35) goto LAB_00191200;
            uVar13 = uVar28;
            if ((uVar3 >> 3 & 1) == 0) goto LAB_0019148c;
          }
          lVar26 = uVar13 - uVar31;
          puVar14 = (undefined8 *)(lVar9 + uVar13 + uVar39);
          puVar15 = (undefined1 *)((long)__s + uVar13 + uVar39 + 3);
          do {
            uVar61 = *puVar14;
            if (0x77 < (byte)uVar61) {
              puVar15[-3] = 1;
            }
            if (0x77 < (byte)((ulong)uVar61 >> 8)) {
              puVar15[-2] = 1;
            }
            if (0x77 < (byte)((ulong)uVar61 >> 0x10)) {
              puVar15[-1] = 1;
            }
            if (0x77 < (byte)((ulong)uVar61 >> 0x18)) {
              *puVar15 = 1;
            }
            if (0x77 < (byte)((ulong)uVar61 >> 0x20)) {
              puVar15[1] = 1;
            }
            if (0x77 < (byte)((ulong)uVar61 >> 0x28)) {
              puVar15[2] = 1;
            }
            if (0x77 < (byte)((ulong)uVar61 >> 0x30)) {
              puVar15[3] = 1;
            }
            if (0x77 < (byte)((ulong)uVar61 >> 0x38)) {
              puVar15[4] = 1;
            }
            lVar26 = lVar26 + 8;
            puVar14 = puVar14 + 1;
            puVar15 = puVar15 + 8;
          } while (lVar26 != 0);
          uVar13 = uVar31;
          if (uVar31 == uVar35) goto LAB_00191200;
        }
LAB_0019148c:
        lVar26 = uVar35 - uVar13;
        puVar15 = (undefined1 *)((long)__s + uVar13 + uVar39);
        pbVar18 = (byte *)(lVar9 + uVar13 + uVar39);
        do {
          if (0x77 < *pbVar18) {
            *puVar15 = 1;
          }
          lVar26 = lVar26 + -1;
          puVar15 = puVar15 + 1;
          pbVar18 = pbVar18 + 1;
        } while (lVar26 != 0);
      }
LAB_00191200:
      uVar25 = uVar25 + 1;
      uVar21 = uVar21 + uVar3;
    } while (uVar25 != uVar43);
    memcpy(__dest,__s,__n);
    if ((int)uVar2 < 1) goto LAB_00191cf0;
    uVar25 = 0;
    lVar26 = (long)(int)uVar1;
    uVar35 = (ulong)uVar3;
    if (uVar27 != 0) {
      lVar26 = lVar26 + 1;
    }
    lVar12 = (long)__dest - lVar26;
    lVar41 = (long)__dest + uVar42 * -2 + -2;
    lVar29 = (long)__dest + uVar42 * 2 + -2;
    lVar26 = (long)__dest + lVar26 + -2;
    lVar32 = lVar41;
    pvVar33 = __dest;
    pvVar16 = __s;
    do {
      if (0 < (int)uVar3) {
        uVar28 = 0;
        uVar21 = (uint)uVar25;
        do {
          uVar5 = (int)uVar28 - 2;
          uVar6 = (int)uVar28 - 1;
          uVar31 = uVar28 + 1;
          uVar39 = uVar28 + 2;
          if (uVar21 - 2 < uVar2) {
            if (uVar3 <= uVar5) {
              uVar19 = 0;
            }
            else {
              uVar19 = (uint)*(byte *)(lVar32 + uVar28);
            }
            uVar20 = (uint)(uVar3 > uVar5);
            if (uVar6 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar32 + uVar28 + 1);
            }
            if (uVar28 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar32 + uVar28 + 2);
            }
            if (uVar31 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar32 + uVar28 + 3);
            }
            if (uVar39 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar32 + uVar28 + 4);
            }
          }
          else {
            uVar19 = 0;
            uVar20 = 0;
          }
          if (uVar21 - 1 < uVar2) {
            if (uVar5 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + -2);
            }
            if (uVar6 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + -1);
            }
            if (uVar28 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar12 + uVar28);
            }
            if (uVar31 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + 1);
            }
            if (uVar39 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + 2);
            }
          }
          if (uVar21 < uVar2) {
            if (uVar5 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)((long)pvVar33 + (uVar28 - 2));
            }
            if (uVar6 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)((long)pvVar33 + (uVar28 - 1));
            }
            if (uVar28 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)((long)pvVar33 + uVar28);
            }
            if (uVar31 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)((long)pvVar33 + uVar28 + 1);
            }
            if (uVar39 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)((long)pvVar33 + uVar28 + 2);
            }
          }
          if (uVar21 + 1 < uVar2) {
            if (uVar5 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar26 + uVar28);
            }
            if (uVar6 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 1);
            }
            if (uVar28 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 2);
            }
            if (uVar31 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 3);
            }
            if (uVar39 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 4);
            }
          }
          if (uVar21 + 2 < uVar2) {
            if (uVar5 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar29 + uVar28);
            }
            if (uVar6 < uVar3) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 1);
            }
            if (uVar28 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 2);
            }
            if (uVar31 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 3);
            }
            if (uVar39 < uVar35) {
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 4);
            }
          }
          *(bool *)((long)pvVar16 + uVar28) = (int)(uVar20 >> 1) < (int)uVar19;
          uVar28 = uVar28 + 1;
        } while (uVar35 != uVar28);
      }
      uVar25 = uVar25 + 1;
      pvVar16 = (void *)((long)pvVar16 + uVar42);
      lVar12 = lVar12 + uVar42;
      lVar29 = lVar29 + uVar42;
      lVar26 = lVar26 + uVar42;
      pvVar33 = (void *)((long)pvVar33 + uVar42);
      lVar32 = lVar32 + uVar42;
    } while (uVar25 != uVar43);
    memcpy(__dest,__s,__n);
    if (0 < (int)uVar2) {
      uVar25 = 0;
      lVar26 = (long)(int)uVar1;
      uVar35 = (ulong)uVar3;
      if (uVar27 != 0) {
        lVar26 = lVar26 + 1;
      }
      lVar12 = (long)__dest - lVar26;
      lVar29 = (long)__dest + uVar42 * 2 + -2;
      lVar26 = (long)__dest + lVar26 + -2;
      pvVar33 = __dest;
      pvVar16 = __s;
      do {
        if (0 < (int)uVar3) {
          uVar28 = 0;
          uVar21 = (uint)uVar25;
          do {
            uVar5 = (int)uVar28 - 2;
            uVar6 = (int)uVar28 - 1;
            uVar31 = uVar28 + 1;
            uVar39 = uVar28 + 2;
            if (uVar21 - 2 < uVar2) {
              if (uVar3 <= uVar5) {
                uVar19 = 0;
              }
              else {
                uVar19 = (uint)*(byte *)(lVar41 + uVar28);
              }
              uVar20 = (uint)(uVar3 > uVar5);
              if (uVar6 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar41 + uVar28 + 1);
              }
              if (uVar28 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar41 + uVar28 + 2);
              }
              if (uVar31 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar41 + uVar28 + 3);
              }
              if (uVar39 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar41 + uVar28 + 4);
              }
            }
            else {
              uVar19 = 0;
              uVar20 = 0;
            }
            if (uVar21 - 1 < uVar2) {
              if (uVar5 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + -2);
              }
              if (uVar6 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + -1);
              }
              if (uVar28 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar12 + uVar28);
              }
              if (uVar31 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + 1);
              }
              if (uVar39 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar12 + uVar28 + 2);
              }
            }
            if (uVar21 < uVar2) {
              if (uVar5 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)((long)pvVar33 + (uVar28 - 2));
              }
              if (uVar6 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)((long)pvVar33 + (uVar28 - 1));
              }
              if (uVar28 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)((long)pvVar33 + uVar28);
              }
              if (uVar31 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)((long)pvVar33 + uVar28 + 1);
              }
              if (uVar39 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)((long)pvVar33 + uVar28 + 2);
              }
            }
            if (uVar21 + 1 < uVar2) {
              if (uVar5 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar26 + uVar28);
              }
              if (uVar6 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 1);
              }
              if (uVar28 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 2);
              }
              if (uVar31 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 3);
              }
              if (uVar39 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar26 + uVar28 + 4);
              }
            }
            if (uVar21 + 2 < uVar2) {
              if (uVar5 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar29 + uVar28);
              }
              if (uVar6 < uVar3) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 1);
              }
              if (uVar28 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 2);
              }
              if (uVar31 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 3);
              }
              if (uVar39 < uVar35) {
                uVar20 = uVar20 + 1;
                uVar19 = uVar19 + *(byte *)(lVar29 + uVar28 + 4);
              }
            }
            *(bool *)((long)pvVar16 + uVar28) = (int)(uVar20 >> 1) < (int)uVar19;
            uVar28 = uVar28 + 1;
          } while (uVar35 != uVar28);
        }
        uVar25 = uVar25 + 1;
        pvVar16 = (void *)((long)pvVar16 + uVar42);
        lVar12 = lVar12 + uVar42;
        lVar29 = lVar29 + uVar42;
        lVar26 = lVar26 + uVar42;
        pvVar33 = (void *)((long)pvVar33 + uVar42);
        lVar41 = lVar41 + uVar42;
      } while (uVar25 != uVar43);
    }
  }
  memset(__s_00,0,uVar23);
  Labeling(__s_00,&local_cfc,__s,uVar3,uVar43);
  pvVar16 = (void *)Aerox_CoreAPI_Mem_Alloc(local_cfc << 2);
  memset(pvVar16,0,(long)local_cfc << 2);
  if (0 < (int)uVar2) {
    uVar21 = 0;
    uVar23 = 0;
    do {
      if (0 < (int)uVar3) {
        puVar30 = (uint *)((long)__s_00 + (ulong)uVar21 * 4);
        uVar25 = (ulong)uVar3;
        do {
          if (0 < (int)*puVar30) {
            lVar26 = (ulong)*puVar30 * 4;
            *(int *)((long)pvVar16 + lVar26) = *(int *)((long)pvVar16 + lVar26) + 1;
          }
          uVar25 = uVar25 - 1;
          puVar30 = puVar30 + 1;
        } while (uVar25 != 0);
      }
      uVar23 = uVar23 + 1;
      uVar21 = uVar21 + uVar3;
    } while (uVar23 != uVar43);
  }
  if (local_cfc < 3) {
    iVar22 = 1;
  }
  else {
    iVar22 = 1;
    lVar26 = 2;
    iVar38 = *(int *)((long)pvVar16 + 4);
    do {
      iVar17 = *(int *)((long)pvVar16 + lVar26 * 4);
      iVar8 = (int)lVar26;
      if (iVar17 <= iVar38) {
        iVar17 = iVar38;
        iVar8 = iVar22;
      }
      iVar22 = iVar8;
      lVar26 = lVar26 + 1;
      iVar38 = iVar17;
    } while (local_cfc != lVar26);
  }
  if ((int)uVar2 < 1) {
LAB_001922e0:
    memset(__s_01,0,uVar24);
  }
  else {
    uVar21 = 0;
    uVar23 = 0;
    do {
      if (0 < (int)uVar3) {
        pcVar36 = (char *)((long)__s + (ulong)uVar21);
        piVar34 = (int *)((long)__s_00 + (ulong)uVar21 * 4);
        pbVar18 = (byte *)(lVar9 + (ulong)uVar21);
        uVar25 = (ulong)uVar3;
        do {
          if (*piVar34 == iVar22) {
            if (*pcVar36 == '\x01') goto LAB_00191e68;
            bVar48 = *pbVar18 & 0x7f;
          }
          else {
            *pcVar36 = '\x01';
LAB_00191e68:
            bVar48 = *pbVar18 | 0x80;
          }
          uVar25 = uVar25 - 1;
          pcVar36 = pcVar36 + 1;
          *pbVar18 = bVar48;
          piVar34 = piVar34 + 1;
          pbVar18 = pbVar18 + 1;
        } while (uVar25 != 0);
      }
      uVar23 = uVar23 + 1;
      uVar21 = uVar21 + uVar3;
    } while (uVar23 != uVar43);
    if ((int)uVar2 < 1) goto LAB_001922e0;
    uVar23 = 0;
    lVar26 = (long)(int)uVar1;
    lVar12 = lVar9;
    if (uVar27 != 0) {
      lVar26 = lVar26 + 1;
    }
    do {
      if (0 < (int)uVar3) {
        uVar25 = 0;
        do {
          if (-1 < *(char *)(lVar12 + uVar25)) {
            uVar25 = uVar25 & 0xffffffff;
            goto LAB_00191ee0;
          }
          uVar25 = uVar25 + 1;
        } while (uVar3 != uVar25);
      }
      uVar25 = 0;
LAB_00191ee0:
      lVar29 = lVar26 + -1;
      lVar32 = lVar26 + -1;
      if ((0 < lVar26) && ((int)uVar25 < (int)lVar32)) {
        lVar41 = uVar25 + 1;
        lVar46 = lVar32;
        if (lVar32 <= lVar41) {
          lVar46 = uVar25 + 1;
        }
        uVar35 = lVar46 - uVar25;
        if (7 < uVar35) {
          if (uVar35 < 0x10) {
            uVar31 = 0;
          }
          else {
            uVar28 = 0;
            lVar46 = lVar12 + uVar25;
            lVar4 = lVar29;
            if (lVar29 <= lVar41) {
              lVar4 = lVar41;
            }
            uVar31 = uVar35 & 0xfffffffffffffff0;
            do {
              lVar54 = ((long *)(lVar46 + uVar28))[1];
              lVar47 = *(long *)(lVar46 + uVar28);
              bVar48 = (byte)((ulong)lVar47 >> 8);
              bVar49 = (byte)((ulong)lVar47 >> 0x10);
              bVar50 = (byte)((ulong)lVar47 >> 0x18);
              bVar51 = (byte)((ulong)lVar47 >> 0x20);
              bVar52 = (byte)((ulong)lVar47 >> 0x28);
              bVar53 = (byte)((ulong)lVar47 >> 0x30);
              bVar55 = (byte)((ulong)lVar54 >> 8);
              bVar56 = (byte)((ulong)lVar54 >> 0x10);
              bVar57 = (byte)((ulong)lVar54 >> 0x18);
              bVar58 = (byte)((ulong)lVar54 >> 0x20);
              bVar59 = (byte)((ulong)lVar54 >> 0x28);
              bVar60 = (byte)((ulong)lVar54 >> 0x30);
              if ((char)(byte)lVar47 < '\0') {
                *(byte *)(lVar46 + uVar28) = (byte)lVar47 & 0x7f;
              }
              if ((char)bVar48 < '\0') {
                *(byte *)(lVar46 + uVar28 + 1) = bVar48 & 0x7f;
              }
              if ((char)bVar49 < '\0') {
                *(byte *)(lVar46 + uVar28 + 2) = bVar49 & 0x7f;
              }
              if ((char)bVar50 < '\0') {
                *(byte *)(lVar46 + uVar28 + 3) = bVar50 & 0x7f;
              }
              if ((char)bVar51 < '\0') {
                *(byte *)(lVar46 + uVar28 + 4) = bVar51 & 0x7f;
              }
              if ((char)bVar52 < '\0') {
                *(byte *)(lVar46 + uVar28 + 5) = bVar52 & 0x7f;
              }
              if ((char)bVar53 < '\0') {
                *(byte *)(lVar46 + uVar28 + 6) = bVar53 & 0x7f;
              }
              if (lVar47 < 0) {
                *(byte *)(lVar46 + uVar28 + 7) = (byte)((ulong)lVar47 >> 0x38) & 0x7f;
              }
              if ((char)(byte)lVar54 < '\0') {
                *(byte *)(lVar46 + uVar28 + 8) = (byte)lVar54 & 0x7f;
              }
              if ((char)bVar55 < '\0') {
                *(byte *)(lVar46 + uVar28 + 9) = bVar55 & 0x7f;
              }
              if ((char)bVar56 < '\0') {
                *(byte *)(lVar46 + uVar28 + 10) = bVar56 & 0x7f;
              }
              if ((char)bVar57 < '\0') {
                *(byte *)(lVar46 + uVar28 + 0xb) = bVar57 & 0x7f;
              }
              if ((char)bVar58 < '\0') {
                *(byte *)(lVar46 + uVar28 + 0xc) = bVar58 & 0x7f;
              }
              if ((char)bVar59 < '\0') {
                *(byte *)(lVar46 + uVar28 + 0xd) = bVar59 & 0x7f;
              }
              if ((char)bVar60 < '\0') {
                *(byte *)(lVar46 + uVar28 + 0xe) = bVar60 & 0x7f;
              }
              if (lVar54 < 0) {
                *(byte *)(lVar46 + uVar28 + 0xf) = (byte)((ulong)lVar54 >> 0x38) & 0x7f;
              }
              uVar28 = uVar28 + 0x10;
            } while ((lVar4 - uVar25 & 0xfffffffffffffff0) != uVar28);
            if (uVar35 == uVar31) goto LAB_00191ea4;
            if (((uint)uVar35 >> 3 & 1) == 0) {
              uVar25 = uVar31 + uVar25;
              goto LAB_001922cc;
            }
          }
          if (lVar29 <= lVar41) {
            lVar29 = lVar41;
          }
          lVar41 = uVar31 + uVar25;
          lVar29 = uVar31 - (lVar29 - uVar25 & 0xfffffffffffffff8);
          do {
            lVar46 = *(long *)(lVar12 + lVar41);
            bVar48 = (byte)((ulong)lVar46 >> 8);
            bVar49 = (byte)((ulong)lVar46 >> 0x10);
            bVar50 = (byte)((ulong)lVar46 >> 0x18);
            bVar51 = (byte)((ulong)lVar46 >> 0x20);
            bVar52 = (byte)((ulong)lVar46 >> 0x28);
            bVar53 = (byte)((ulong)lVar46 >> 0x30);
            if ((char)(byte)lVar46 < '\0') {
              *(byte *)(lVar12 + lVar41) = (byte)lVar46 & 0x7f;
            }
            if ((char)bVar48 < '\0') {
              *(byte *)(lVar12 + lVar41 + 1) = bVar48 & 0x7f;
            }
            if ((char)bVar49 < '\0') {
              *(byte *)(lVar12 + lVar41 + 2) = bVar49 & 0x7f;
            }
            if ((char)bVar50 < '\0') {
              *(byte *)(lVar12 + lVar41 + 3) = bVar50 & 0x7f;
            }
            if ((char)bVar51 < '\0') {
              *(byte *)(lVar12 + lVar41 + 4) = bVar51 & 0x7f;
            }
            if ((char)bVar52 < '\0') {
              *(byte *)(lVar12 + lVar41 + 5) = bVar52 & 0x7f;
            }
            if ((char)bVar53 < '\0') {
              *(byte *)(lVar12 + lVar41 + 6) = bVar53 & 0x7f;
            }
            if (lVar46 < 0) {
              *(byte *)(lVar12 + lVar41 + 7) = (byte)((ulong)lVar46 >> 0x38) & 0x7f;
            }
            lVar29 = lVar29 + 8;
            lVar41 = lVar41 + 8;
          } while (lVar29 != 0);
          uVar25 = (uVar35 & 0xfffffffffffffff8) + uVar25;
          if (uVar35 == (uVar35 & 0xfffffffffffffff8)) goto LAB_00191ea4;
        }
LAB_001922cc:
        do {
          if ((char)*(byte *)(lVar12 + uVar25) < '\0') {
            *(byte *)(lVar12 + uVar25) = *(byte *)(lVar12 + uVar25) & 0x7f;
          }
          uVar25 = uVar25 + 1;
        } while ((long)uVar25 < lVar32);
      }
LAB_00191ea4:
      uVar23 = uVar23 + 1;
      lVar12 = lVar12 + uVar42;
    } while (uVar23 != uVar43);
    memset(__s_01,0,uVar24);
    if (0 < (int)uVar2) {
      uVar27 = 0;
      uVar23 = 0;
      iVar38 = 0;
      iVar22 = 0;
      do {
        if (0 < (int)uVar3) {
          uVar24 = 0;
          do {
            if (-1 < *(char *)(lVar9 + (ulong)uVar27 + uVar24)) {
              iVar38 = (int)uVar24 + iVar38;
              iVar22 = iVar22 + 1;
              *(int *)((long)__s_01 + uVar23 * 4) = *(int *)((long)__s_01 + uVar23 * 4) + 1;
            }
            uVar24 = uVar24 + 1;
          } while (uVar3 != uVar24);
        }
        uVar23 = uVar23 + 1;
        uVar27 = uVar27 + uVar3;
      } while (uVar23 != uVar43);
      if ((int)uVar2 < 1) {
        uVar23 = 0;
      }
      else {
        uVar24 = 0;
        do {
          uVar23 = uVar24;
          if (0 < *(int *)((long)__s_01 + uVar24 * 4)) break;
          uVar24 = uVar24 + 1;
          uVar23 = uVar43;
        } while (uVar43 != uVar24);
      }
      if (iVar22 != 0) {
        iVar17 = 0;
        if (iVar22 != 0) {
          iVar17 = iVar38 / iVar22;
        }
        iVar22 = (int)uVar23 * 8 + 0x84;
        if ((int)param_2 <= iVar22) {
          iVar22 = uVar3 * 8 + -4;
        }
        blockSPdetect(lVar9,lVar10,uVar3,uVar43,auStack_6b4,iVar17 << 3 | 4,iVar22);
        GroupingSP8(uVar44,param_2,param_3,auStack_6b4,auStack_cf8);
        GetSPParams8(uVar3);
        uVar40 = *(undefined4 *)((long)param_5 + 0x24);
        if (lVar10 != 0) {
          Aerox_CoreAPI_Mem_Free();
        }
        if (lVar11 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar11);
        }
        if (lVar9 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar9);
        }
        if (__dest != (void *)0x0) {
          Aerox_CoreAPI_Mem_Free();
        }
        if (__s != (void *)0x0) {
          Aerox_CoreAPI_Mem_Free(__s);
        }
        if (__s_01 != (void *)0x0) {
          Aerox_CoreAPI_Mem_Free(__s_01);
        }
        if (__s_00 != (void *)0x0) {
          Aerox_CoreAPI_Mem_Free(__s_00);
        }
        goto joined_r0x00192348;
      }
    }
  }
  if (lVar10 != 0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (lVar11 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar11);
  }
  if (lVar9 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar9);
  }
  if (__dest != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
  }
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (__s_01 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_01);
  }
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
  }
  uVar40 = 0xffffffff;
joined_r0x00192348:
  if (pvVar16 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(pvVar16);
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return uVar40;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


