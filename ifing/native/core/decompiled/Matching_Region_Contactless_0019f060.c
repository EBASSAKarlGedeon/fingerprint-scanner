
undefined4
Matching_Region_Contactless
          (long param_1,long param_2,int *param_3,int *param_4,void *param_5,undefined8 param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  long lVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  undefined8 local_4700;
  int local_46f8;
  int iStack_46f4;
  undefined8 local_46f0;
  undefined1 auStack_46e8 [9020];
  undefined1 auStack_23ac [9020];
  long local_70;
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  local_46f8 = 0;
  iStack_46f4 = 0;
  local_46f0 = 0;
  local_4700 = 0;
  memset(auStack_23ac,0,0x233c);
  memset(auStack_46e8,0,0x233c);
  bVar3 = *(byte *)(param_1 + 4);
  bVar4 = *(byte *)(param_1 + 5);
  bVar5 = *(byte *)(param_1 + 6);
  bVar6 = *(byte *)(param_1 + 7);
  uVar7 = *(ushort *)(param_1 + 0x10) >> 8 | *(ushort *)(param_1 + 0x10) << 8;
  uVar8 = *(ushort *)(param_1 + 0x12) >> 8 | *(ushort *)(param_1 + 0x12) << 8;
  uVar9 = *(ushort *)(param_2 + 0x10) >> 8 | *(ushort *)(param_2 + 0x10) << 8;
  uVar10 = *(ushort *)(param_2 + 0x12) >> 8 | *(ushort *)(param_2 + 0x12) << 8;
  uVar14 = Matching_Region(param_1,param_2,(long)&local_46f0 + 4,&local_46f8,param_5,param_6);
  iVar17 = local_46f0._4_4_;
  if ((((uVar7 == 300) && (uVar8 == 300)) || ((uVar9 == 300 && (uVar10 == 300)))) ||
     ((uVar7 == 1000 && (uVar8 == 1000)))) {
    bVar13 = true;
  }
  else {
    bVar13 = uVar9 == 1000 && uVar10 == 1000;
  }
  lVar18 = 0;
  iVar15 = 0x1e;
  if ((uVar9 != 1000 || uVar10 != 1000) && (uVar7 != 1000 || uVar8 != 1000)) {
    iVar15 = 0x14;
  }
  if ((!bVar13) || (iVar15 <= local_46f8)) goto joined_r0x0019f23c;
  lVar18 = Aerox_CoreAPI_Mem_Alloc
                     ((uint)bVar3 << 0x18 | (uint)bVar4 << 0x10 | (uint)bVar5 << 8 | (uint)bVar6);
  FUN_0019fe84(param_1,lVar18,0x1c2);
  puVar2 = (undefined1 *)0x0;
  if (param_5 != (void *)0x0) {
    puVar2 = auStack_23ac;
  }
  Matching_Region(lVar18,param_2,&local_46f0,(long)&local_4700 + 4,puVar2,0);
  iVar12 = (int)local_46f0;
  iVar15 = local_46f8;
  if (iVar17 < (int)local_46f0) {
    iVar15 = local_4700._4_4_;
    local_46f8 = local_4700._4_4_;
    iVar17 = iVar12;
    if (param_5 != (void *)0x0) {
      memcpy(param_5,auStack_23ac,0x233c);
    }
  }
  iVar16 = 0;
  if ((iVar15 < 0x14) && (iVar12 <= local_46f0._4_4_)) {
    FUN_0019fe84(param_1,lVar18,0x226);
    puVar1 = (undefined1 *)0x0;
    if (param_5 != (void *)0x0) {
      puVar1 = auStack_46e8;
    }
    Matching_Region(lVar18,param_2,&iStack_46f4,&local_4700,puVar1,0);
    iVar16 = iStack_46f4;
    iVar15 = local_46f8;
    if (iVar17 < iStack_46f4) {
      iVar15 = (int)local_4700;
      local_46f8 = (int)local_4700;
      iVar17 = iVar16;
      if (param_5 != (void *)0x0) {
        memcpy(param_5,auStack_46e8,0x233c);
      }
    }
  }
  if (iVar15 < 0x14) {
    if (iVar16 <= (int)local_46f0) {
      FUN_0019fe84(param_1,lVar18,400);
      Matching_Region(lVar18,param_2,&local_46f0,(long)&local_4700 + 4,puVar2,0);
      iVar15 = local_46f8;
      if (iVar17 < (int)local_46f0) {
        iVar15 = local_4700._4_4_;
        local_46f8 = local_4700._4_4_;
        iVar17 = (int)local_46f0;
        if (param_5 != (void *)0x0) {
          memcpy(param_5,auStack_23ac,0x233c);
        }
      }
      if (0x13 < iVar15) goto LAB_0019f448;
    }
    if ((int)local_46f0 <= iStack_46f4) {
      FUN_0019fe84(param_1,lVar18,600);
      puVar2 = (undefined1 *)0x0;
      if (param_5 != (void *)0x0) {
        puVar2 = auStack_46e8;
      }
      Matching_Region(lVar18,param_2,&iStack_46f4,&local_4700,puVar2,0);
      if (iVar17 < iStack_46f4) {
        local_46f8 = (int)local_4700;
        iVar17 = iStack_46f4;
        if (param_5 != (void *)0x0) {
          memcpy(param_5,auStack_46e8,0x233c);
        }
      }
    }
  }
LAB_0019f448:
  local_46f0 = CONCAT44(iVar17,(int)local_46f0);
joined_r0x0019f23c:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar17;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_46f8;
  }
  if (lVar18 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar18);
  }
  if (*(long *)(lVar11 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
}


