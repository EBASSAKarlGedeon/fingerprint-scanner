
void SmoothBinImage(ulong param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *__dest;
  int *__s;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  uVar17 = param_1 & 0xffffffff;
  piVar2 = (int *)Aerox_CoreAPI_Mem_Alloc();
  piVar3 = (int *)Aerox_CoreAPI_Mem_Alloc(uVar17);
  __dest = (int *)Aerox_CoreAPI_Mem_Alloc(uVar17);
  uVar16 = (uint)param_1;
  __n = (size_t)(int)uVar16;
  __s = (int *)Aerox_CoreAPI_Mem_Alloc(uVar17 << 2 & 0xffffffff);
  memset(__s,0,-(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2);
  if (-1 < (int)param_2) {
    uVar15 = param_1 & 0xffffffff;
    uVar9 = param_1 & 0x7ffffff0;
    param_1 = param_1 & 0x7ffffff8;
    uVar18 = 0;
    uVar19 = -uVar16;
    iVar4 = -3;
    iVar5 = -1;
    piVar7 = piVar3;
    do {
      piVar3 = __dest;
      __dest = piVar2;
      piVar2 = piVar7;
      if ((-1 < iVar4) && (0 < (int)uVar16)) {
        if ((uVar16 < 8) || ((__s < (int *)((long)__dest + uVar15) && (__dest < __s + uVar17)))) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar9;
          piVar7 = __s;
          piVar14 = __dest;
          if (uVar16 < 0x10) {
            uVar8 = 0;
          }
          else {
            do {
              uVar25 = *(undefined8 *)(piVar14 + 2);
              uVar24 = *(undefined8 *)piVar14;
              uVar8 = uVar8 - 0x10;
              bVar20 = (byte)((ulong)uVar25 >> 8);
              bVar22 = (byte)((ulong)uVar25 >> 0x28);
              bVar21 = (byte)((ulong)uVar24 >> 8);
              bVar23 = (byte)((ulong)uVar24 >> 0x28);
              *(ulong *)(piVar7 + 10) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 10) >> 0x20) -
                            (uint)(byte)((ulong)uVar25 >> 0x18),
                            (int)*(undefined8 *)(piVar7 + 10) - (uint)(byte)((ulong)uVar25 >> 0x10))
              ;
              *(ulong *)(piVar7 + 8) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 8) >> 0x20) - (uint)bVar20,
                            (int)*(undefined8 *)(piVar7 + 8) -
                            ((CONCAT12(bVar20,(short)uVar25) & 0xff00ff) & 0xffff));
              *(ulong *)(piVar7 + 0xe) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 0xe) >> 0x20) -
                            (uint)(byte)((ulong)uVar25 >> 0x38),
                            (int)*(undefined8 *)(piVar7 + 0xe) - (uint)(byte)((ulong)uVar25 >> 0x30)
                           );
              *(ulong *)(piVar7 + 0xc) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 0xc) >> 0x20) - (uint)bVar22,
                            (int)*(undefined8 *)(piVar7 + 0xc) -
                            (CONCAT12(bVar22,(ushort)(byte)((ulong)uVar25 >> 0x20)) & 0xffff));
              *(ulong *)(piVar7 + 2) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 2) >> 0x20) -
                            (uint)(byte)((ulong)uVar24 >> 0x18),
                            (int)*(undefined8 *)(piVar7 + 2) - (uint)(byte)((ulong)uVar24 >> 0x10));
              *(ulong *)piVar7 =
                   CONCAT44((int)((ulong)*(undefined8 *)piVar7 >> 0x20) - (uint)bVar21,
                            (int)*(undefined8 *)piVar7 -
                            ((CONCAT12(bVar21,(short)uVar24) & 0xff00ff) & 0xffff));
              *(ulong *)(piVar7 + 6) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 6) >> 0x20) -
                            (uint)(byte)((ulong)uVar24 >> 0x38),
                            (int)*(undefined8 *)(piVar7 + 6) - (uint)(byte)((ulong)uVar24 >> 0x30));
              *(ulong *)(piVar7 + 4) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 4) >> 0x20) - (uint)bVar23,
                            (int)*(undefined8 *)(piVar7 + 4) -
                            (CONCAT12(bVar23,(ushort)(byte)((ulong)uVar24 >> 0x20)) & 0xffff));
              piVar7 = piVar7 + 0x10;
              piVar14 = piVar14 + 4;
            } while (uVar8 != 0);
            if (uVar9 == uVar15) goto LAB_0017d5c4;
            uVar8 = uVar9;
            if ((uVar16 >> 3 & 1) == 0) goto LAB_0017d5a0;
          }
          lVar13 = -param_1 + uVar8;
          piVar7 = __s + uVar8;
          puVar12 = (undefined8 *)((long)__dest + uVar8);
          do {
            uVar24 = *puVar12;
            lVar13 = lVar13 + 8;
            bVar20 = (byte)((ulong)uVar24 >> 8);
            bVar21 = (byte)((ulong)uVar24 >> 0x28);
            *(ulong *)(piVar7 + 2) =
                 CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 2) >> 0x20) -
                          (uint)(byte)((ulong)uVar24 >> 0x18),
                          (int)*(undefined8 *)(piVar7 + 2) - (uint)(byte)((ulong)uVar24 >> 0x10));
            *(ulong *)piVar7 =
                 CONCAT44((int)((ulong)*(undefined8 *)piVar7 >> 0x20) - (uint)bVar20,
                          (int)*(undefined8 *)piVar7 -
                          ((CONCAT12(bVar20,(short)uVar24) & 0xff00ff) & 0xffff));
            *(ulong *)(piVar7 + 6) =
                 CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 6) >> 0x20) -
                          (uint)(byte)((ulong)uVar24 >> 0x38),
                          (int)*(undefined8 *)(piVar7 + 6) - (uint)(byte)((ulong)uVar24 >> 0x30));
            *(ulong *)(piVar7 + 4) =
                 CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 4) >> 0x20) - (uint)bVar21,
                          (int)*(undefined8 *)(piVar7 + 4) -
                          (CONCAT12(bVar21,(ushort)(byte)((ulong)uVar24 >> 0x20)) & 0xffff));
            piVar7 = piVar7 + 8;
            puVar12 = puVar12 + 1;
          } while (lVar13 != 0);
          uVar8 = param_1;
          if (param_1 == uVar15) goto LAB_0017d5c4;
        }
LAB_0017d5a0:
        lVar13 = uVar15 - uVar8;
        piVar7 = __s + uVar8;
        pbVar10 = (byte *)((long)__dest + uVar8);
        do {
          lVar13 = lVar13 + -1;
          *piVar7 = *piVar7 - (uint)*pbVar10;
          piVar7 = piVar7 + 1;
          pbVar10 = pbVar10 + 1;
        } while (lVar13 != 0);
      }
LAB_0017d5c4:
      if (uVar18 < param_2) {
        memcpy(__dest,param_3 + uVar18 * __n,__n);
        if (0 < (int)uVar16) {
          if ((uVar16 < 8) || ((__s < (int *)((long)__dest + uVar15) && (__dest < __s + uVar17)))) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar9;
            piVar7 = __s;
            piVar14 = __dest;
            if (uVar16 < 0x10) {
              uVar8 = 0;
            }
            else {
              do {
                uVar25 = *(undefined8 *)(piVar14 + 2);
                uVar24 = *(undefined8 *)piVar14;
                uVar8 = uVar8 - 0x10;
                bVar20 = (byte)((ulong)uVar25 >> 8);
                bVar22 = (byte)((ulong)uVar25 >> 0x28);
                bVar21 = (byte)((ulong)uVar24 >> 8);
                bVar23 = (byte)((ulong)uVar24 >> 0x28);
                *(ulong *)(piVar7 + 10) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 10) >> 0x20) +
                              (uint)(byte)((ulong)uVar25 >> 0x18),
                              (int)*(undefined8 *)(piVar7 + 10) +
                              (uint)(byte)((ulong)uVar25 >> 0x10));
                *(ulong *)(piVar7 + 8) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 8) >> 0x20) + (uint)bVar20,
                              (int)*(undefined8 *)(piVar7 + 8) +
                              ((CONCAT12(bVar20,(short)uVar25) & 0xff00ff) & 0xffff));
                *(ulong *)(piVar7 + 0xe) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 0xe) >> 0x20) +
                              (uint)(byte)((ulong)uVar25 >> 0x38),
                              (int)*(undefined8 *)(piVar7 + 0xe) +
                              (uint)(byte)((ulong)uVar25 >> 0x30));
                *(ulong *)(piVar7 + 0xc) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 0xc) >> 0x20) + (uint)bVar22,
                              (int)*(undefined8 *)(piVar7 + 0xc) +
                              (CONCAT12(bVar22,(ushort)(byte)((ulong)uVar25 >> 0x20)) & 0xffff));
                *(ulong *)(piVar7 + 2) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 2) >> 0x20) +
                              (uint)(byte)((ulong)uVar24 >> 0x18),
                              (int)*(undefined8 *)(piVar7 + 2) + (uint)(byte)((ulong)uVar24 >> 0x10)
                             );
                *(ulong *)piVar7 =
                     CONCAT44((int)((ulong)*(undefined8 *)piVar7 >> 0x20) + (uint)bVar21,
                              (int)*(undefined8 *)piVar7 +
                              ((CONCAT12(bVar21,(short)uVar24) & 0xff00ff) & 0xffff));
                *(ulong *)(piVar7 + 6) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 6) >> 0x20) +
                              (uint)(byte)((ulong)uVar24 >> 0x38),
                              (int)*(undefined8 *)(piVar7 + 6) + (uint)(byte)((ulong)uVar24 >> 0x30)
                             );
                *(ulong *)(piVar7 + 4) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 4) >> 0x20) + (uint)bVar23,
                              (int)*(undefined8 *)(piVar7 + 4) +
                              (CONCAT12(bVar23,(ushort)(byte)((ulong)uVar24 >> 0x20)) & 0xffff));
                piVar7 = piVar7 + 0x10;
                piVar14 = piVar14 + 4;
              } while (uVar8 != 0);
              if (uVar9 == uVar15) goto LAB_0017d67c;
              uVar8 = uVar9;
              if ((uVar16 >> 3 & 1) == 0) goto LAB_0017d658;
            }
            lVar13 = -param_1 + uVar8;
            piVar7 = __s + uVar8;
            puVar12 = (undefined8 *)((long)__dest + uVar8);
            do {
              uVar24 = *puVar12;
              lVar13 = lVar13 + 8;
              bVar20 = (byte)((ulong)uVar24 >> 8);
              bVar21 = (byte)((ulong)uVar24 >> 0x28);
              *(ulong *)(piVar7 + 2) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 2) >> 0x20) +
                            (uint)(byte)((ulong)uVar24 >> 0x18),
                            (int)*(undefined8 *)(piVar7 + 2) + (uint)(byte)((ulong)uVar24 >> 0x10));
              *(ulong *)piVar7 =
                   CONCAT44((int)((ulong)*(undefined8 *)piVar7 >> 0x20) + (uint)bVar20,
                            (int)*(undefined8 *)piVar7 +
                            ((CONCAT12(bVar20,(short)uVar24) & 0xff00ff) & 0xffff));
              *(ulong *)(piVar7 + 6) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 6) >> 0x20) +
                            (uint)(byte)((ulong)uVar24 >> 0x38),
                            (int)*(undefined8 *)(piVar7 + 6) + (uint)(byte)((ulong)uVar24 >> 0x30));
              *(ulong *)(piVar7 + 4) =
                   CONCAT44((int)((ulong)*(undefined8 *)(piVar7 + 4) >> 0x20) + (uint)bVar21,
                            (int)*(undefined8 *)(piVar7 + 4) +
                            (CONCAT12(bVar21,(ushort)(byte)((ulong)uVar24 >> 0x20)) & 0xffff));
              piVar7 = piVar7 + 8;
              puVar12 = puVar12 + 1;
            } while (lVar13 != 0);
            uVar8 = param_1;
            if (param_1 == uVar15) goto LAB_0017d67c;
          }
LAB_0017d658:
          lVar13 = uVar15 - uVar8;
          piVar7 = __s + uVar8;
          pbVar10 = (byte *)((long)__dest + uVar8);
          do {
            lVar13 = lVar13 + -1;
            *piVar7 = *piVar7 + (uint)*pbVar10;
            piVar7 = piVar7 + 1;
            pbVar10 = pbVar10 + 1;
          } while (lVar13 != 0);
          goto LAB_0017d67c;
        }
      }
      else {
LAB_0017d67c:
        if ((((0 < iVar5) && (iVar5 < (int)(param_2 - 1))) && (0 < (int)uVar16)) && (1 < uVar16 - 1)
           ) {
          iVar6 = __s[2] + __s[1] + *__s;
          uVar1 = 0;
          if (0x38c < iVar6) {
            uVar1 = 200;
          }
          param_3[(ulong)(iVar5 * uVar16) + 1] = uVar1;
          if (uVar16 != 3) {
            puVar11 = param_3 + (ulong)uVar19 + 2;
            lVar13 = uVar15 - 3;
            piVar7 = __s;
            do {
              iVar6 = (piVar7[3] + iVar6) - *piVar7;
              uVar1 = 0;
              if (0x38c < iVar6) {
                uVar1 = 200;
              }
              lVar13 = lVar13 + -1;
              *puVar11 = uVar1;
              puVar11 = puVar11 + 1;
              piVar7 = piVar7 + 1;
            } while (lVar13 != 0);
          }
        }
      }
      uVar18 = uVar18 + 1;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 1;
      uVar19 = uVar19 + uVar16;
      piVar7 = piVar3;
    } while (uVar18 != param_2 + 1);
  }
  if (piVar2 != (int *)0x0) {
    Aerox_CoreAPI_Mem_Free(piVar2);
  }
  if (piVar3 != (int *)0x0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (__dest != (int *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
  }
  if (__s != (int *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  memset(param_3,200,__n);
  memset(param_3 + ((long)(int)param_2 - 1U) * __n,200,__n);
  if (2 < (int)param_2) {
    lVar13 = ((long)(int)param_2 - 1U & 0xffffffff) - 1;
    do {
      lVar13 = lVar13 + -1;
      param_3[__n] = 200;
      param_3[__n * 2 + -1] = 200;
      param_3 = param_3 + __n;
    } while (lVar13 != 0);
  }
  return;
}


