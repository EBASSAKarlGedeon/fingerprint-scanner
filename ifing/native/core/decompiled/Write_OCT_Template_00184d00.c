
undefined8
Write_OCT_Template(undefined2 *param_1,long param_2,long param_3,char *param_4,uint param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char cVar11;
  byte bVar12;
  char cVar13;
  char cVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  uint uVar18;
  undefined2 uVar19;
  uint uVar20;
  long lVar21;
  byte bVar22;
  long lVar23;
  undefined8 uVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  int *piVar28;
  long lVar29;
  
  lVar21 = tpidr_el0;
  lVar23 = *(long *)(lVar21 + 0x28);
  uVar24 = 0xffffffff;
  if ((param_1 != (undefined2 *)0x0) && (param_3 != 0)) {
    if (*(int *)(param_2 + 0x10) - 0xe11U < 0xfffff1f0) {
      uVar24 = 0xffffffff;
    }
    else {
      uVar8 = 500;
      if (0xfffffd42 < param_5 - 0x3e9) {
        uVar8 = param_5;
      }
      iVar4 = *(int *)(param_2 + 0x10) * 5 + 0x24;
      uVar15 = 0;
      if (uVar8 != 0) {
        uVar15 = (undefined2)((*(int *)(param_2 + 0x14) * 500) / (int)uVar8);
      }
      uVar18 = 0;
      if (uVar8 != 0) {
        uVar18 = (*(int *)PTR_HCX_00226888 * 500) / (int)uVar8;
      }
      uVar16 = 0;
      if (uVar8 != 0) {
        uVar16 = (undefined2)((*(int *)PTR_HCY_00226880 * 500) / (int)uVar8);
      }
      cVar11 = *param_4;
      bVar12 = param_4[1];
      cVar13 = param_4[2];
      uVar9 = *(undefined4 *)(PTR_m_SP_INFO_00226890 + 8);
      uVar17 = 0;
      if (uVar8 != 0) {
        uVar17 = (undefined2)((*(int *)(param_2 + 0x18) * 500) / (int)uVar8);
      }
      iVar26 = *(int *)(PTR_m_SP_INFO_00226890 + 0x14);
      if ((iVar26 < 1) || (iVar25 = *(int *)(PTR_m_SP_INFO_00226890 + 0x18), iVar25 < 1)) {
        iVar26 = *(int *)(PTR_m_SP_INFO_00226890 + 0x1c);
        iVar25 = *(int *)(PTR_m_SP_INFO_00226890 + 0x20);
        if (iVar26 < 1 || iVar25 < 1) {
          iVar26 = 0;
          iVar25 = 0;
        }
      }
      uVar20 = 0;
      if (uVar8 != 0) {
        uVar20 = (uint)(iVar26 * 500) / uVar8;
      }
      uVar19 = 0;
      if (uVar8 != 0) {
        uVar19 = (undefined2)((uint)(iVar25 * 500) / uVar8);
      }
      cVar14 = param_4[3];
      bVar22 = Get_MaxTemplateSizeCode(*(undefined4 *)(param_4 + 4));
      uVar10 = *(uint *)(param_2 + 0x10);
      *param_1 = 0x434f;
      *(undefined1 *)(param_1 + 1) = 0x54;
      *(byte *)((long)param_1 + 3) = bVar12 & 0xf | cVar11 << 4;
      *(undefined4 *)((long)param_1 + 0xb) = 0;
      *(undefined1 *)((long)param_1 + 0xf) = 0x65;
      *(undefined4 *)(param_1 + 4) = 0;
      *(char *)(param_1 + 8) = (char)((ushort)uVar15 >> 8);
      *(byte *)(param_1 + 10) = cVar13 << 4 | 1;
      *(char *)(param_1 + 9) = (char)((ushort)uVar17 >> 8);
      param_1[2] = 0;
      *(undefined1 *)((long)param_1 + 0x17) = 0;
      *(char *)(param_1 + 3) = (char)((uint)iVar4 >> 8);
      *(char *)(param_1 + 0xc) = (char)uVar9;
      *(char *)((long)param_1 + 7) = (char)iVar4;
      *(char *)((long)param_1 + 0x19) = (char)(uVar18 >> 4);
      *(char *)((long)param_1 + 0x11) = (char)uVar15;
      *(byte *)(param_1 + 0xd) = (byte)(uVar18 << 4) | (byte)((ushort)uVar16 >> 8) & 0xf;
      *(char *)((long)param_1 + 0x13) = (char)uVar17;
      *(char *)((long)param_1 + 0x1b) = (char)uVar16;
      *(undefined2 *)((long)param_1 + 0x15) = 0;
      *(char *)(param_1 + 0xe) = (char)(uVar20 >> 4);
      *(byte *)((long)param_1 + 0x1d) = (byte)(uVar20 << 4) | (byte)((ushort)uVar19 >> 8) & 0xf;
      *(char *)(param_1 + 0xf) = (char)uVar19;
      *(char *)((long)param_1 + 0x1f) = cVar14;
      *(char *)(param_1 + 0x10) = (char)(uVar10 >> 4);
      *(byte *)((long)param_1 + 0x21) = bVar22 & 0xf | (byte)(uVar10 << 4);
      if (*(int *)(param_2 + 0x10) < 1) {
        lVar27 = 0x22;
      }
      else {
        lVar27 = 0;
        lVar29 = 0x22;
        piVar28 = (int *)(param_3 + 8);
        do {
          pcVar3 = (char *)((long)piVar28 + -7);
          pbVar1 = (byte *)((long)piVar28 + 6);
          iVar26 = piVar28[-1];
          iVar25 = *piVar28;
          pbVar2 = (byte *)(piVar28 + 1);
          bVar12 = *(byte *)(piVar28 + -2);
          lVar27 = lVar27 + 1;
          piVar28 = piVar28 + 6;
          iVar4 = -iVar26;
          if (-1 < iVar26) {
            iVar4 = iVar26;
          }
          iVar6 = -iVar25;
          if (-1 < iVar25) {
            iVar6 = iVar25;
          }
          bVar22 = (byte)((uint)iVar26 >> 0x18) & 0x80;
          uVar18 = 0;
          if (uVar8 != 0) {
            uVar18 = (uint)(iVar4 * 500) / uVar8;
          }
          bVar7 = bVar22 | 0x40;
          if (-1 < iVar25) {
            bVar7 = bVar22;
          }
          uVar20 = 0;
          if (uVar8 != 0) {
            uVar20 = (uint)(iVar6 * 500) / uVar8;
          }
          bVar22 = (byte)(uVar18 >> 5) & 0x38;
          pbVar5 = (byte *)((long)param_1 + (long)(int)lVar29);
          lVar29 = (long)(int)lVar29 + 5;
          if (uVar18 < 0x100) {
            bVar22 = 0;
          }
          *pbVar5 = (*pcVar3 != '\0') << 7 | (*pbVar1 & 7) << 4 | *pbVar2 & 0xf;
          pbVar5[1] = (byte)uVar18;
          pbVar5[4] = bVar12;
          bVar12 = (byte)(uVar20 >> 8) & 7;
          pbVar5[2] = (byte)uVar20;
          if (uVar20 < 0x100) {
            bVar12 = 0;
          }
          pbVar5[3] = bVar7 | bVar12 | bVar22;
        } while (lVar27 < *(int *)(param_2 + 0x10));
        lVar27 = (long)(int)lVar29;
      }
      uVar24 = 0;
      *(undefined2 *)((long)param_1 + lVar27) = 0;
    }
  }
  if (*(long *)(lVar21 + 0x28) == lVar23) {
    return uVar24;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


