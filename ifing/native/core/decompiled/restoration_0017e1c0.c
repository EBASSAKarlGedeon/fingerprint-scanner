
void restoration(uint param_1,int param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *__s;
  void *__s_00;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  ulong uVar13;
  long lVar14;
  byte bVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  
  iVar6 = param_4 * param_3;
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(iVar6);
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar6);
  uVar7 = param_1 - 8;
  uVar8 = param_2 - 8;
  positionMark(param_1,param_2,8,8,(ulong)uVar7,(ulong)uVar8,param_5);
  memset(__s,0,(long)iVar6);
  memset(__s_00,0,(long)iVar6);
  if ((int)param_1 < 0x11) {
    uVar23 = (ulong)(int)param_1;
  }
  else {
    uVar23 = (ulong)param_1;
    uVar17 = 8;
    do {
      if (0x10 < param_2) {
        uVar19 = 8;
        lVar22 = param_5 + (ulong)param_1 * 8;
        do {
          if (1 < *(byte *)(lVar22 + uVar17)) {
            iVar6 = ((uint)(uVar17 >> 3) & 0x1fffffff) +
                    ((uint)(uVar19 >> 3) & 0x1fffffff) * param_3;
            *(char *)((long)__s + (long)iVar6) = *(char *)((long)__s + (long)iVar6) + '\x01';
          }
          uVar19 = uVar19 + 1;
          lVar22 = lVar22 + uVar23;
        } while (uVar8 != uVar19);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar7);
  }
  if (2 < (int)param_4) {
    lVar22 = (long)(int)param_3;
    uVar16 = 0;
    uVar18 = 0;
    bVar15 = 100;
    uVar17 = 1;
    do {
      do {
        if (2 < (int)param_3) {
          uVar19 = 1;
          do {
            if (((*(char *)((long)__s_00 + uVar19 + uVar17 * lVar22) == '\0') &&
                (bVar4 = *(byte *)((long)__s + uVar19 + uVar17 * lVar22), bVar4 != 0)) &&
               (bVar4 < bVar15)) {
              uVar18 = (uint)uVar19;
              uVar16 = (uint)uVar17;
              bVar15 = bVar4;
            }
            uVar19 = uVar19 + 1;
          } while (param_3 - 1 != uVar19);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != param_4 - 1);
      if (bVar15 == 100) break;
      iVar6 = uVar18 * 8;
      iVar5 = uVar16 * 8;
      uVar1 = iVar6 + 8;
      if (iVar6 < 9) {
        iVar6 = 8;
      }
      uVar2 = iVar5 + 8;
      if ((int)uVar7 <= (int)uVar1) {
        uVar1 = uVar7;
      }
      if (iVar5 < 9) {
        iVar5 = 8;
      }
      if ((int)uVar8 <= (int)uVar2) {
        uVar2 = uVar8;
      }
      DeleteSmallLine(param_1,param_2,iVar6,iVar5,uVar1,uVar2,param_5,6);
      lVar20 = param_5;
      ConnectNoiseNew(param_1,param_2);
      DeleteNoise(param_1,param_2,iVar6,iVar5,uVar1,uVar2,param_5);
      DeleteSmallLine(param_1,param_2,iVar6,iVar5,uVar1,uVar2,param_5,6,lVar20);
      ConnectNoiseNew(param_1,param_2);
      positionMark(param_1,param_2,iVar6 + -10,iVar5 + -10,uVar1 + 10,uVar2 + 10,param_5);
      lVar20 = (long)(int)uVar16;
      uVar1 = uVar18;
      if ((int)uVar18 < 2) {
        uVar1 = 1;
      }
      uVar2 = uVar16 + 2;
      uVar3 = uVar18 + 2;
      if ((int)param_3 <= (int)(uVar18 + 2)) {
        uVar3 = param_3;
      }
      if ((int)uVar16 < 2) {
        uVar16 = 1;
      }
      if ((int)param_4 <= (int)uVar2) {
        uVar2 = param_4;
      }
      *(undefined1 *)((long)__s_00 + (long)(int)uVar18 + (int)param_3 * lVar20) = 1;
      if ((int)uVar1 <= (int)uVar3) {
        lVar20 = (ulong)uVar16 - 1;
        uVar17 = ((ulong)uVar2 - (ulong)uVar16) + 1;
        uVar19 = (ulong)uVar1 - 1;
        uVar21 = uVar17 & 0xffffffffffffffe0;
        uVar9 = uVar17 & 0xfffffffffffffff8;
        puVar10 = (undefined8 *)((long)__s + (ulong)uVar1 + lVar22 * lVar20 + 0xf);
        do {
          if ((int)uVar16 <= (int)uVar2) {
            lVar14 = lVar20;
            if (7 < uVar17 && param_3 == 1) {
              puVar11 = puVar10;
              uVar13 = uVar21;
              if (uVar17 < 0x20) {
                uVar13 = 0;
              }
              else {
                do {
                  uVar13 = uVar13 - 0x20;
                  puVar11[-1] = 0;
                  puVar11[-2] = 0;
                  puVar11[1] = 0;
                  *puVar11 = 0;
                  puVar11 = puVar11 + lVar22 * 4;
                } while (uVar13 != 0);
                if (uVar17 == uVar21) goto LAB_0017e62c;
                lVar14 = lVar20 + uVar21;
                uVar13 = uVar21;
                if ((uVar17 & 0x18) == 0) goto LAB_0017e6b8;
              }
              lVar14 = uVar13 - uVar9;
              pvVar12 = (void *)((long)__s + lVar22 * (lVar20 + uVar13));
              do {
                lVar14 = lVar14 + 8;
                *(undefined8 *)((long)pvVar12 + uVar19) = 0;
                pvVar12 = (void *)((long)pvVar12 + lVar22 * 8);
              } while (lVar14 != 0);
              lVar14 = lVar20 + uVar9;
              if (uVar17 == uVar9) goto LAB_0017e62c;
            }
LAB_0017e6b8:
            pvVar12 = (void *)((long)__s + lVar22 * lVar14);
            lVar14 = (ulong)uVar2 - lVar14;
            do {
              lVar14 = lVar14 + -1;
              *(undefined1 *)((long)pvVar12 + uVar19) = 0;
              pvVar12 = (void *)((long)pvVar12 + lVar22);
            } while (lVar14 != 0);
          }
LAB_0017e62c:
          uVar19 = uVar19 + 1;
          puVar10 = (undefined8 *)((long)puVar10 + 1);
        } while (uVar19 != uVar3);
      }
      uVar18 = uVar1 * 8 - 8;
      if ((int)uVar18 < 9) {
        uVar18 = 8;
      }
      uVar17 = (ulong)uVar18;
      uVar1 = uVar3 * 8;
      if ((int)uVar7 <= (int)(uVar3 * 8)) {
        uVar1 = uVar7;
      }
      if ((int)uVar18 < (int)uVar1) {
        uVar18 = uVar16 * 8 - 8;
        uVar16 = uVar2 * 8;
        if ((int)uVar8 <= (int)(uVar2 * 8)) {
          uVar16 = uVar8;
        }
        if ((int)uVar18 < 9) {
          uVar18 = 8;
        }
        do {
          if ((int)uVar18 < (int)uVar16) {
            lVar20 = param_5 + uVar23 * uVar18;
            uVar19 = (ulong)uVar18;
            do {
              if (1 < *(byte *)(lVar20 + uVar17)) {
                iVar6 = ((uint)(uVar17 >> 3) & 0x1fffffff) +
                        ((uint)(uVar19 >> 3) & 0x1fffffff) * param_3;
                *(char *)((long)__s + (long)iVar6) = *(char *)((long)__s + (long)iVar6) + '\x01';
              }
              uVar19 = uVar19 + 1;
              lVar20 = lVar20 + uVar23;
            } while (uVar16 != uVar19);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar1);
      }
      uVar16 = 0;
      uVar18 = 0;
      bVar15 = 100;
      uVar17 = 1;
    } while (2 < (int)param_4);
  }
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
    return;
  }
  return;
}


