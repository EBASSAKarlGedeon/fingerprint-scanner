
void DecryptBy3DES(int param_1,uint *param_2,uint param_3,uint *param_4,uint *param_5)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  byte bVar8;
  uint *puVar9;
  char cVar10;
  size_t sVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (param_1 == 0) {
    cVar15 = '\x03';
    cVar14 = '\a';
    cVar12 = '\x06';
    cVar16 = '\x04';
    local_78._0_4_ = (undefined4)DAT_0012bf60;
    cVar10 = '\b';
    cVar17 = '\t';
    cVar13 = '\x02';
    local_80._0_4_ = (undefined4)DAT_0012beb0;
    local_88._0_4_ = (undefined4)DAT_0012bfd8;
  }
  else {
    bVar8 = (byte)param_1;
    bVar3 = -(bVar8 & 1);
    if (-1 < param_1) {
      bVar3 = bVar8 & 1;
    }
    iVar20 = -param_1;
    bVar2 = bVar8 & 7;
    if (-1 < iVar20) {
      bVar2 = -((byte)iVar20 & 7);
    }
    cVar13 = bVar3 + 2;
    cVar10 = bVar2 + 8;
    cVar12 = bVar8 + (char)(param_1 / 6) * -6 + '\x06';
    bVar3 = bVar8 & 3;
    if (-1 < iVar20) {
      bVar3 = -((byte)iVar20 & 3);
    }
    cVar16 = bVar3 + 4;
    cVar14 = (char)(param_1 % 7) + '\a';
    cVar15 = (char)(param_1 % 3) + '\x03';
    local_88._0_2_ = CONCAT11(cVar10,cVar10);
    cVar17 = bVar8 + (char)(param_1 / 9) * -9 + '\t';
    local_78._0_4_ = CONCAT13(cVar16,CONCAT21(CONCAT11(cVar12,cVar13),cVar14));
    local_80._0_4_ = CONCAT13(cVar15,CONCAT12(cVar10,CONCAT11(cVar12,cVar12)));
    local_88._0_4_ = CONCAT13(cVar15,CONCAT12(1,(undefined2)local_88));
  }
  local_78 = CONCAT17(cVar15,CONCAT16(cVar17,CONCAT15(cVar16,CONCAT14(cVar13,(undefined4)local_78)))
                     );
  local_80 = CONCAT17(cVar10,CONCAT16(cVar14,CONCAT15(cVar12,CONCAT14(1,(undefined4)local_80))));
  local_88 = CONCAT17(cVar16,CONCAT16(cVar12,CONCAT15(cVar14,CONCAT14(cVar17,(undefined4)local_88)))
                     );
  *param_5 = 0;
  puVar9 = (uint *)Aerox_CoreAPI_Mem_Alloc(param_3);
  if (puVar9 == (uint *)0x0) {
    uVar18 = 0xffffff87;
    goto LAB_001c2d54;
  }
  uVar5 = *param_2;
  uVar19 = uVar5 & 7;
  *param_5 = uVar5;
  if (-1 < (int)-uVar5) {
    uVar19 = -(-uVar5 & 7);
  }
  iVar20 = 0;
  if (uVar19 != 0) {
    iVar20 = 8 - uVar19;
  }
  if ((int)param_3 < (int)(uVar5 + iVar20 + 4)) {
    uVar18 = 0xffffffff;
  }
  else if ((int)param_3 < 5) {
    uVar18 = 0;
  }
  else {
    iVar20 = 0;
    lVar21 = 0;
    do {
      local_70 = *(undefined8 *)((long)param_2 + lVar21 + 4);
      des(&local_70,&local_88,0);
      sVar11 = (size_t)(int)(iVar20 + *param_5);
      if (lVar21 + 8 <= (long)(int)*param_5) {
        sVar11 = 8;
      }
      memcpy((void *)((long)param_4 + lVar21),&local_70,sVar11);
      uVar1 = lVar21 + 0xc;
      iVar20 = iVar20 + -8;
      lVar21 = lVar21 + 8;
    } while (uVar1 < param_3);
    uVar5 = *param_5;
    uVar18 = 0;
  }
  if (uVar5 != 0) {
    uVar6 = *param_4;
    uVar19 = uVar6 & 7;
    if (-1 < (int)-uVar6) {
      uVar19 = -(-uVar6 & 7);
    }
    iVar20 = 0;
    if (uVar19 != 0) {
      iVar20 = 8 - uVar19;
    }
    if (((int)uVar5 < 5) || ((int)uVar5 < (int)(uVar6 + iVar20 + 4))) {
LAB_001c2c88:
      uVar5 = *puVar9;
      uVar19 = uVar5 & 7;
      *param_5 = uVar5;
      if (-1 < (int)-uVar5) {
        uVar19 = -(-uVar5 & 7);
      }
      iVar20 = 0;
      if (uVar19 != 0) {
        iVar20 = 8 - uVar19;
      }
      if ((int)uVar6 < (int)(uVar5 + iVar20 + 4)) {
        uVar18 = 0xffffffff;
      }
      else {
        if ((int)uVar6 < 5) goto LAB_001c2d48;
        iVar20 = 0;
        lVar21 = 0;
        do {
          local_70 = *(undefined8 *)((long)puVar9 + lVar21 + 4);
          des(&local_70,&local_78,0);
          sVar11 = (size_t)(int)(iVar20 + *param_5);
          if (lVar21 + 8 <= (long)(int)*param_5) {
            sVar11 = 8;
          }
          memcpy((void *)((long)param_4 + lVar21),&local_70,sVar11);
          uVar1 = lVar21 + 0xc;
          iVar20 = iVar20 + -8;
          lVar21 = lVar21 + 8;
        } while (uVar1 < uVar6);
        uVar18 = 0;
      }
    }
    else {
      lVar21 = 0;
      uVar19 = uVar6;
      do {
        local_70 = *(undefined8 *)((long)param_4 + lVar21 + 4);
        des(&local_70,&local_80,0);
        sVar11 = (size_t)(int)uVar19;
        if (lVar21 + 4 <= (long)(int)uVar6 + -4) {
          sVar11 = 8;
        }
        memcpy((void *)((long)puVar9 + lVar21),&local_70,sVar11);
        uVar1 = lVar21 + 0xc;
        lVar21 = lVar21 + 8;
        uVar19 = uVar19 - 8;
      } while (uVar1 < uVar5);
      if (*param_5 != 0) goto LAB_001c2c88;
LAB_001c2d48:
      uVar18 = 0;
    }
  }
  Aerox_CoreAPI_Mem_Free(puVar9);
LAB_001c2d54:
  uVar4 = 0xffffff87;
  if (0 < (int)*param_5) {
    uVar4 = uVar18;
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


