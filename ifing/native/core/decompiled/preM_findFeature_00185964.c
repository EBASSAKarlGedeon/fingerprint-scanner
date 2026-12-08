
void preM_findFeature(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                     undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                     undefined8 param_9,int param_10,int param_11,undefined8 param_12,
                     undefined8 param_13,undefined4 param_14,undefined4 param_15,
                     undefined8 *param_16,undefined8 param_17,undefined4 param_18)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_70;
  
  puVar4 = PTR_LCoreY_002268a8;
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  *(int *)PTR_LCoreX_00226898 = param_10;
  if (param_10 < 0) {
    param_10 = param_10 + 1;
  }
  *(int *)puVar4 = param_11;
  puVar4 = PTR_CoreY_002268a0;
  if (param_11 < 0) {
    param_11 = param_11 + 1;
  }
  *(int *)PTR_CoreX_002268b0 = param_10 >> 1;
  puVar3 = PTR_HCX_00226888;
  *(int *)puVar4 = param_11 >> 1;
  *(undefined4 *)puVar3 = param_14;
  puVar4 = PTR_m_SP_INFO_00226890;
  uVar9 = param_16[1];
  uVar8 = *param_16;
  uVar11 = param_16[3];
  uVar10 = param_16[2];
  uVar7 = param_16[4];
  iVar1 = param_3 * param_4 * 4;
  *(undefined4 *)PTR_HCY_00226880 = param_15;
  *(undefined8 *)(puVar4 + 8) = uVar9;
  *(undefined8 *)puVar4 = uVar8;
  *(undefined8 *)(puVar4 + 0x18) = uVar11;
  *(undefined8 *)(puVar4 + 0x10) = uVar10;
  *(undefined8 *)(puVar4 + 0x20) = uVar7;
  lVar5 = Aerox_CoreAPI_Mem_Alloc(iVar1);
  lVar6 = Aerox_CoreAPI_Mem_Alloc(iVar1);
  preM_FindFeature(param_1,param_2,param_3);
  FindFeatureGrobal();
  uStack_98 = *(undefined8 *)(PTR_FI_002268b8 + 0x28);
  local_a0 = *(undefined8 *)(PTR_FI_002268b8 + 0x20);
  uStack_88 = *(undefined8 *)(PTR_FI_002268b8 + 0x38);
  uStack_90 = *(undefined8 *)(PTR_FI_002268b8 + 0x30);
  local_80 = *(undefined4 *)(PTR_FI_002268b8 + 0x40);
  uStack_b8 = *(undefined8 *)(PTR_FI_002268b8 + 8);
  local_c0 = *(undefined8 *)PTR_FI_002268b8;
  uStack_a8 = *(undefined8 *)(PTR_FI_002268b8 + 0x18);
  uStack_b0 = *(undefined8 *)(PTR_FI_002268b8 + 0x10);
  Write_OCT_Template(param_7,&local_c0,PTR_FP_file_002268c0,param_17,param_18);
  if (lVar6 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar6);
  }
  if (lVar5 == 0) {
    if (*(long *)(lVar2 + 0x28) == local_70) {
      return;
    }
  }
  else if (*(long *)(lVar2 + 0x28) == local_70) {
    Aerox_CoreAPI_Mem_Free(lVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


