
void FUN_001a2520(uint param_1,byte *param_2,int param_3,long param_4)

{
  byte *pbVar1;
  ulong uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  
  lVar5 = tpidr_el0;
  lVar13 = *(long *)(lVar5 + 0x28);
  if (0 < (int)param_1) {
    uVar12 = 0;
    pbVar14 = param_2 + 0x74;
    pbVar15 = param_2;
    do {
      bVar4 = *pbVar15;
      if (1 < bVar4) {
        pbVar1 = pbVar15 + 4;
        uVar6 = 0;
        pbVar16 = pbVar14;
        pbVar17 = pbVar1;
        do {
          uVar2 = uVar6 + 1;
          if (uVar2 < bVar4) {
            uVar18 = uVar2 & 0xffffffff;
            iVar11 = *(int *)(pbVar17 + 0x10) * 3 + *(int *)(pbVar17 + 0xc);
            uVar9 = uVar6 & 0xffffffff;
            pbVar7 = pbVar16;
            do {
              pbVar10 = pbVar7 + -4;
              iVar3 = *(int *)pbVar7;
              pbVar7 = pbVar7 + 0x60;
              iVar3 = iVar3 * 3 + *(int *)pbVar10;
              uVar8 = (uint)uVar18;
              if (iVar3 <= iVar11) {
                uVar8 = (uint)uVar9;
              }
              uVar9 = (ulong)uVar8;
              uVar8 = (uint)uVar18 + 1;
              uVar18 = (ulong)uVar8;
              if (iVar11 <= iVar3) {
                iVar11 = iVar3;
              }
            } while (bVar4 != uVar8);
          }
          else {
            uVar9 = uVar6 & 0xffffffff;
          }
          if (uVar6 != uVar9) {
            pbVar10 = pbVar1 + (long)(int)uVar9 * 0x60;
            pbVar7 = pbVar1 + uVar6 * 0x60;
            uVar19 = *(undefined8 *)pbVar10;
            uVar21 = *(undefined8 *)(pbVar10 + 0x18);
            uVar20 = *(undefined8 *)(pbVar10 + 0x10);
            uVar31 = *(undefined8 *)(pbVar7 + 8);
            uVar29 = *(undefined8 *)pbVar7;
            uVar35 = *(undefined8 *)(pbVar7 + 0x18);
            uVar33 = *(undefined8 *)(pbVar7 + 0x10);
            *(undefined8 *)(pbVar7 + 8) = *(undefined8 *)(pbVar10 + 8);
            *(undefined8 *)pbVar7 = uVar19;
            *(undefined8 *)(pbVar7 + 0x18) = uVar21;
            *(undefined8 *)(pbVar7 + 0x10) = uVar20;
            uVar22 = *(undefined8 *)(pbVar7 + 0x28);
            uVar19 = *(undefined8 *)(pbVar7 + 0x20);
            uVar37 = *(undefined8 *)(pbVar7 + 0x38);
            uVar36 = *(undefined8 *)(pbVar7 + 0x30);
            uVar34 = *(undefined8 *)(pbVar10 + 0x20);
            uVar32 = *(undefined8 *)(pbVar10 + 0x38);
            uVar30 = *(undefined8 *)(pbVar10 + 0x30);
            uVar27 = *(undefined8 *)(pbVar7 + 0x48);
            uVar25 = *(undefined8 *)(pbVar7 + 0x40);
            uVar23 = *(undefined8 *)(pbVar7 + 0x58);
            uVar20 = *(undefined8 *)(pbVar7 + 0x50);
            uVar28 = *(undefined8 *)(pbVar10 + 0x48);
            uVar26 = *(undefined8 *)(pbVar10 + 0x40);
            uVar24 = *(undefined8 *)(pbVar10 + 0x58);
            uVar21 = *(undefined8 *)(pbVar10 + 0x50);
            *(undefined8 *)(pbVar7 + 0x28) = *(undefined8 *)(pbVar10 + 0x28);
            *(undefined8 *)(pbVar7 + 0x20) = uVar34;
            *(undefined8 *)(pbVar7 + 0x38) = uVar32;
            *(undefined8 *)(pbVar7 + 0x30) = uVar30;
            *(undefined8 *)(pbVar7 + 0x48) = uVar28;
            *(undefined8 *)(pbVar7 + 0x40) = uVar26;
            *(undefined8 *)(pbVar7 + 0x58) = uVar24;
            *(undefined8 *)(pbVar7 + 0x50) = uVar21;
            *(undefined8 *)(pbVar10 + 0x48) = uVar27;
            *(undefined8 *)(pbVar10 + 0x40) = uVar25;
            *(undefined8 *)(pbVar10 + 0x58) = uVar23;
            *(undefined8 *)(pbVar10 + 0x50) = uVar20;
            *(undefined8 *)(pbVar10 + 0x28) = uVar22;
            *(undefined8 *)(pbVar10 + 0x20) = uVar19;
            *(undefined8 *)(pbVar10 + 0x38) = uVar37;
            *(undefined8 *)(pbVar10 + 0x30) = uVar36;
            *(undefined8 *)(pbVar10 + 8) = uVar31;
            *(undefined8 *)pbVar10 = uVar29;
            *(undefined8 *)(pbVar10 + 0x18) = uVar35;
            *(undefined8 *)(pbVar10 + 0x10) = uVar33;
          }
          pbVar17 = pbVar17 + 0x60;
          pbVar16 = pbVar16 + 0x60;
          uVar6 = uVar2;
        } while (uVar2 != bVar4);
      }
      uVar12 = uVar12 + 1;
      pbVar15 = pbVar15 + 0x184;
      pbVar14 = pbVar14 + 0x184;
    } while (uVar12 != param_1);
    if (0 < (int)param_1) {
      uVar12 = 0;
      pbVar14 = param_2 + 0x14;
      do {
        bVar4 = *param_2;
        if ((bVar4 != 0) && (uVar12 != *(ushort *)(param_4 + 0x48))) {
          uVar8 = 0;
          pbVar15 = pbVar14;
          do {
            if (*(int *)pbVar15 * 3 + *(int *)(pbVar15 + -4) < param_3 * 8) goto LAB_001a2678;
            uVar8 = uVar8 + 1;
            pbVar15 = pbVar15 + 0x60;
          } while (bVar4 != uVar8);
          uVar8 = (uint)bVar4;
LAB_001a2678:
          *param_2 = (byte)uVar8;
        }
        uVar12 = uVar12 + 1;
        param_2 = param_2 + 0x184;
        pbVar14 = pbVar14 + 0x184;
      } while (uVar12 != param_1);
    }
  }
  if (*(long *)(lVar5 + 0x28) != lVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


