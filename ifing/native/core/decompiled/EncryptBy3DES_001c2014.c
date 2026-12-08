
void EncryptBy3DES(int param_1,long param_2,uint param_3,uint *param_4,uint *param_5)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  uint *puVar10;
  char cVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  undefined4 local_88;
  char cStack_84;
  char cStack_83;
  char cStack_82;
  char cStack_81;
  undefined4 local_80;
  undefined1 local_7c;
  char local_7b;
  char local_7a;
  char local_79;
  undefined4 local_78;
  char cStack_74;
  char cStack_73;
  char cStack_72;
  char cStack_71;
  undefined8 local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  if (param_1 == 0) {
    cVar16 = '\x03';
    cVar15 = '\a';
    cVar13 = '\x06';
    cVar17 = '\x04';
    local_78 = (undefined4)DAT_0012bf60;
    cVar11 = '\b';
    cVar18 = '\t';
    cVar14 = '\x02';
    local_80 = (undefined4)DAT_0012beb0;
    local_88 = (undefined4)DAT_0012bfd8;
  }
  else {
    bVar9 = (byte)param_1;
    bVar3 = -(bVar9 & 1);
    if (-1 < param_1) {
      bVar3 = bVar9 & 1;
    }
    iVar5 = -param_1;
    bVar2 = bVar9 & 7;
    if (-1 < iVar5) {
      bVar2 = -((byte)iVar5 & 7);
    }
    cVar14 = bVar3 + 2;
    cVar11 = bVar2 + 8;
    cVar13 = bVar9 + (char)(param_1 / 6) * -6 + '\x06';
    bVar3 = bVar9 & 3;
    if (-1 < iVar5) {
      bVar3 = -((byte)iVar5 & 3);
    }
    cVar17 = bVar3 + 4;
    cVar15 = (char)(param_1 % 7) + '\a';
    cVar16 = (char)(param_1 % 3) + '\x03';
    local_88._0_2_ = CONCAT11(cVar11,cVar11);
    cVar18 = bVar9 + (char)(param_1 / 9) * -9 + '\t';
    local_78 = CONCAT13(cVar17,CONCAT21(CONCAT11(cVar13,cVar14),cVar15));
    local_80 = CONCAT13(cVar16,CONCAT12(cVar11,CONCAT11(cVar13,cVar13)));
    local_88 = CONCAT13(cVar16,CONCAT12(1,(undefined2)local_88));
  }
  _local_78 = CONCAT17(cVar16,CONCAT16(cVar18,CONCAT15(cVar17,CONCAT14(cVar14,local_78))));
  _local_80 = CONCAT17(cVar11,CONCAT16(cVar15,CONCAT15(cVar13,CONCAT14(1,local_80))));
  _local_88 = CONCAT17(cVar17,CONCAT16(cVar13,CONCAT15(cVar15,CONCAT14(cVar18,local_88))));
  *param_5 = 0;
  puVar10 = (uint *)Aerox_CoreAPI_Mem_Alloc(param_3 + 0x20);
  if (puVar10 == (uint *)0x0) {
    uVar12 = 0xffffff87;
  }
  else {
    uVar21 = param_3 & 7;
    if (-1 < (int)-param_3) {
      uVar21 = -(-param_3 & 7);
    }
    *param_4 = param_3;
    iVar5 = 0;
    if (uVar21 != 0) {
      iVar5 = 8 - uVar21;
    }
    uVar21 = param_3 + iVar5 + 4;
    *param_5 = uVar21;
    if (0 < (int)param_3) {
      uVar22 = (ulong)param_3;
      uVar19 = 0;
      do {
        uVar20 = uVar19 + 8;
        lVar7 = 8;
        if (uVar22 <= uVar20) {
          lVar7 = (long)(int)param_3;
        }
        local_70 = 0;
        __memcpy_chk(&local_70,param_2 + uVar19,lVar7,8);
        des(&local_70,&local_78,1);
        param_3 = param_3 - 8;
        *(undefined8 *)((long)param_4 + uVar19 + 4) = local_70;
        uVar19 = uVar20;
      } while (uVar20 < uVar22);
      uVar21 = *param_5;
    }
    if (uVar21 != 0) {
      uVar4 = uVar21 & 7;
      *puVar10 = uVar21;
      if (-1 < (int)-uVar21) {
        uVar4 = -(-uVar21 & 7);
      }
      iVar5 = 0;
      if (uVar4 != 0) {
        iVar5 = 8 - uVar4;
      }
      if (0 < (int)uVar21) {
        uVar19 = 0;
        uVar4 = uVar21;
        do {
          uVar22 = uVar19 + 8;
          lVar7 = 8;
          if (uVar21 <= uVar22) {
            lVar7 = (long)(int)uVar4;
          }
          local_70 = 0;
          __memcpy_chk(&local_70,(long)param_4 + uVar19,lVar7,8);
          des(&local_70,&local_80,1);
          uVar4 = uVar4 - 8;
          *(undefined8 *)((long)puVar10 + uVar19 + 4) = local_70;
          uVar19 = uVar22;
        } while (uVar22 < uVar21);
      }
      if (*param_5 != 0) {
        uVar21 = uVar21 + iVar5 + 4;
        uVar19 = (ulong)uVar21;
        uVar4 = uVar21 & 7;
        *param_4 = uVar21;
        if (-1 < (int)-uVar21) {
          uVar4 = -(-uVar21 & 7);
        }
        iVar5 = 0;
        if (uVar4 != 0) {
          iVar5 = 8 - uVar4;
        }
        *param_5 = uVar21 + iVar5 + 4;
        if (0 < (int)uVar21) {
          uVar22 = 0;
          uVar20 = uVar19;
          do {
            uVar1 = uVar22 + 8;
            lVar7 = 8;
            if (uVar19 <= uVar1) {
              lVar7 = (long)(int)uVar20;
            }
            local_70 = 0;
            __memcpy_chk(&local_70,(long)puVar10 + uVar22,lVar7,8);
            des(&local_70,&local_88,1);
            uVar20 = (ulong)((int)uVar20 - 8);
            *(undefined8 *)((long)param_4 + uVar22 + 4) = local_70;
            uVar22 = uVar1;
          } while (uVar1 < uVar19);
        }
      }
    }
    Aerox_CoreAPI_Mem_Free(puVar10);
    uVar12 = 0;
  }
  uVar6 = 0xffffff87;
  if (0 < (int)*param_5) {
    uVar6 = uVar12;
  }
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


