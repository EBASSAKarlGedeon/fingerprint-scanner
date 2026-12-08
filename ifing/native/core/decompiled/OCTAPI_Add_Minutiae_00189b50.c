
undefined8
OCTAPI_Add_Minutiae(undefined2 *param_1,undefined2 *param_2,undefined8 param_3,byte param_4,
                   uint param_5,uint param_6,char param_7,byte param_8,byte param_9)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong __n;
  undefined8 uVar18;
  undefined8 uVar19;
  
  lVar15 = tpidr_el0;
  lVar16 = *(long *)(lVar15 + 0x28);
  uVar17 = 0xffffffff;
  if ((param_1 == (undefined2 *)0x0) || (param_2 == (undefined2 *)0x0)) goto LAB_00189d84;
  uVar11 = *param_1;
  bVar9 = *(byte *)((long)param_1 + 3);
  uVar10 = *(undefined1 *)(param_1 + 1);
  uVar19 = *(undefined8 *)(param_1 + 8);
  uVar18 = *(undefined8 *)(param_1 + 4);
  uVar5 = bVar9 & 0xf;
  uVar17 = *(undefined8 *)(param_1 + 0xc);
  uVar13 = (uint)(*(byte *)((long)param_1 + 0x21) >> 4) | (uint)*(byte *)(param_1 + 0x10) << 4;
  if (uVar5 < 0xb) {
    if (uVar13 < *(uint *)(&DAT_0013b6b4 + (ulong)uVar5 * 4)) {
LAB_00189bf0:
      if (uVar13 == 0) {
        __n = 0;
      }
      else {
        __n = (ulong)(uVar13 * 5);
        memcpy(param_2 + 0x11,param_1 + 0x11,__n);
      }
      uVar14 = -param_5;
      if (-1 < (int)param_5) {
        uVar14 = param_5;
      }
      bVar4 = (byte)(param_5 >> 0x18) & 0x80;
      uVar6 = -param_6;
      if (-1 < (int)param_6) {
        uVar6 = param_6;
      }
      pbVar3 = (byte *)((long)param_2 + __n + 0x22);
      uVar1 = (int)__n + 0x29;
      bVar7 = bVar4 | 0x40;
      if (-1 < (int)param_6) {
        bVar7 = bVar4;
      }
      bVar8 = (byte)(uVar6 >> 8) & 7;
      bVar4 = (byte)(uVar14 >> 5) & 0x38;
      pbVar3[1] = (byte)uVar14;
      if (uVar14 < 0x100) {
        bVar4 = 0;
      }
      pbVar3[4] = param_4;
      if (uVar6 < 0x100) {
        bVar8 = 0;
      }
      pbVar3[2] = (byte)uVar6;
      *pbVar3 = (param_7 != '\0') << 7 | (param_8 & 7) << 4 | param_9 & 0xf;
      pbVar3[3] = bVar7 | bVar8 | bVar4;
      uVar12 = *(ushort *)
                ((long)param_1 +
                ((ulong)(*(byte *)((long)param_1 + 0x21) >> 4) |
                (ulong)*(byte *)(param_1 + 0x10) << 4) * 5 + 0x24);
      *(undefined2 *)((long)param_2 + __n + 0x27) = *(undefined2 *)((long)param_1 + __n + 0x22);
      uVar14 = (uint)(uVar12 >> 8) | (uVar12 & 0xff00ff) << 8;
      memcpy((void *)((long)param_2 + (ulong)uVar1),(void *)((long)param_1 + __n + 0x24),
             (ulong)uVar14);
      iVar2 = uVar14 + uVar1;
      *(char *)((long)param_2 + 7) = (char)iVar2;
      *param_2 = uVar11;
      *(undefined1 *)(param_2 + 1) = uVar10;
      *(char *)((long)param_2 + 5) = (char)((uint)iVar2 >> 0x10);
      *(char *)(param_2 + 3) = (char)((uint)iVar2 >> 8);
      *(byte *)((long)param_2 + 3) = bVar9;
      *(undefined1 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_2 + 8) = uVar19;
      *(undefined8 *)(param_2 + 4) = uVar18;
      *(undefined8 *)(param_2 + 0xc) = uVar17;
      *(char *)(param_2 + 0x10) = (char)(uVar13 + 1 >> 4);
      *(byte *)((long)param_2 + 0x21) = (byte)uVar5 | (char)(uVar13 + 1) * '\x10';
      Get_OCT_FeatureSortByX(param_2);
      uVar17 = 0;
      goto LAB_00189d84;
    }
  }
  else if (uVar13 < 0x50) goto LAB_00189bf0;
  uVar17 = 0xffffffff;
LAB_00189d84:
  if (*(long *)(lVar15 + 0x28) == lVar16) {
    return uVar17;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


