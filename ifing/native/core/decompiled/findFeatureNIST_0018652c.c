
void findFeatureNIST(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 in_x7;
  int in_stack_00000010;
  int in_stack_00000018;
  undefined8 in_stack_00000030;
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
  
  puVar3 = PTR_LCoreY_002268a8;
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  *(int *)PTR_LCoreX_00226898 = in_stack_00000010;
  if (in_stack_00000010 < 0) {
    in_stack_00000010 = in_stack_00000010 + 1;
  }
  *(int *)puVar3 = in_stack_00000018;
  puVar3 = PTR_CoreY_002268a0;
  if (in_stack_00000018 < 0) {
    in_stack_00000018 = in_stack_00000018 + 1;
  }
  iVar1 = param_3 * param_4 * 4;
  *(int *)PTR_CoreX_002268b0 = in_stack_00000010 >> 1;
  *(int *)puVar3 = in_stack_00000018 >> 1;
  lVar4 = Aerox_CoreAPI_Mem_Alloc(iVar1);
  lVar5 = Aerox_CoreAPI_Mem_Alloc(iVar1);
  FindFeatureNIST(param_1,param_2,param_3);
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
  Write_OCT_Template(in_x7,&local_c0,PTR_FP_file_002268c0,in_stack_00000030,500);
  if (lVar5 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar5);
  }
  if (lVar4 == 0) {
    if (*(long *)(lVar2 + 0x28) == local_70) {
      return;
    }
  }
  else if (*(long *)(lVar2 + 0x28) == local_70) {
    Aerox_CoreAPI_Mem_Free(lVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


