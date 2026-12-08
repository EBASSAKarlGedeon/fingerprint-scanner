
void FUN_0019fe84(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  uint uVar23;
  
  lVar15 = tpidr_el0;
  lVar18 = *(long *)(lVar15 + 0x28);
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    uVar2 = *param_1;
    bVar5 = *(byte *)((long)param_1 + 0x21);
    bVar6 = *(byte *)(param_1 + 8);
    uVar22 = *(undefined8 *)(param_1 + 5);
    bVar7 = *(byte *)(param_1 + 1);
    bVar8 = *(byte *)((long)param_1 + 5);
    uVar19 = *(undefined8 *)(param_1 + 2);
    bVar9 = *(byte *)((long)param_1 + 6);
    bVar10 = *(byte *)((long)param_1 + 7);
    uVar23 = (uint)(bVar5 >> 4) | (uint)bVar6 << 4;
    uVar3 = param_1[7];
    if ((uVar23 != 0) && ((int)uVar23 <= DAT_0026976c)) {
      uVar13 = (ulong)((uint)CONCAT11(*(undefined1 *)(param_1 + 4),
                                      *(undefined1 *)((long)param_1 + 0x11)) * param_3);
      uVar14 = (ulong)((uint)CONCAT11(*(undefined1 *)((long)param_1 + 0x12),
                                      *(undefined1 *)((long)param_1 + 0x13)) * param_3);
      memcpy(param_2,param_1,
             (long)(int)((uint)bVar7 << 0x18 | (uint)bVar8 << 0x10 | (uint)bVar9 << 8 | (uint)bVar10
                        ));
      *(byte *)(param_2 + 1) = bVar7;
      *param_2 = uVar2;
      *(char *)((long)param_2 + 0x13) = (char)(uVar14 / 500);
      *(undefined8 *)(param_2 + 2) = uVar19;
      param_2[7] = uVar3;
      *(char *)(param_2 + 4) = (char)(uVar13 / 0x1f400);
      *(byte *)((long)param_2 + 5) = bVar8;
      *(byte *)((long)param_2 + 6) = bVar9;
      *(char *)((long)param_2 + 0x12) = (char)(uVar14 / 0x1f400);
      *(byte *)((long)param_2 + 7) = bVar10;
      *(undefined8 *)(param_2 + 5) = uVar22;
      *(char *)((long)param_2 + 0x11) = (char)(uVar13 / 500);
      *(byte *)(param_2 + 8) = bVar6;
      *(byte *)((long)param_2 + 0x21) = bVar5;
      puVar20 = (undefined1 *)((long)param_1 + 0x26);
      puVar21 = (undefined1 *)((long)param_2 + 0x26);
      do {
        bVar6 = puVar20[-1];
        uVar1 = (uint)(byte)puVar20[-2] | (bVar6 & 7) << 8;
        iVar11 = uVar1 * param_3;
        iVar12 = ((uint)(byte)puVar20[-3] | (bVar6 >> 3 & 7) << 8) * param_3;
        iVar16 = iVar11 / 500;
        uVar17 = iVar12 / 500;
        bVar5 = 0x40;
        if ((uVar1 != 0 & bVar6 >> 6) == 0) {
          bVar5 = 0;
        }
        bVar7 = (byte)((uint)iVar16 >> 8) & 7;
        bVar6 = (byte)(uVar17 >> 5) & 0x38;
        if (iVar12 < 0x1f400) {
          bVar6 = 0;
        }
        if (iVar11 < 0x1f400) {
          bVar7 = 0;
        }
        uVar4 = *puVar20;
        uVar23 = uVar23 - 1;
        puVar21[-4] = puVar20[-4];
        puVar21[-2] = (char)iVar16;
        puVar21[-3] = (char)uVar17;
        puVar21[-1] = bVar5 | bVar7 | bVar6;
        *puVar21 = uVar4;
        puVar20 = puVar20 + 5;
        puVar21 = puVar21 + 5;
      } while (uVar23 != 0);
    }
  }
  if (*(long *)(lVar15 + 0x28) != lVar18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


