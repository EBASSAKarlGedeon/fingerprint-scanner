
void ISO2Vector_Descriptor_v1
               (undefined4 param_1,undefined8 param_2,long param_3,undefined4 *param_4,long param_5,
               long param_6,long param_7)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  void *__ptr;
  int local_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  uVar3 = 0xffffffff;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((param_3 != 0) && (param_5 != 0)) && (param_6 != 0)) {
    local_f0 = 0;
    local_f4 = 0;
    __ptr = (void *)FUN_0019c5a4(param_1,param_2,param_3,(long)&local_f0 + 4,&local_f0,&local_f4,0,0
                                );
    if (((__ptr == (void *)0x0) || (iVar2 = local_f0._4_4_, local_f0._4_4_ < 1)) ||
       (((int)local_f0 < 1 || (local_f4 < 1)))) {
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      uVar3 = 0xfffffffe;
    }
    else {
      if (param_7 != 0) {
        buildFlow36(__ptr,local_f0._4_4_,&local_e8);
        *(undefined8 *)(param_7 + 0x78) = uStack_80;
        *(undefined8 *)(param_7 + 0x70) = local_88;
        *(undefined8 *)(param_7 + 0x88) = uStack_70;
        *(undefined8 *)(param_7 + 0x80) = local_78;
        *(undefined8 *)(param_7 + 0x98) = uStack_60;
        *(undefined8 *)(param_7 + 0x90) = local_68;
        *(undefined8 *)(param_7 + 0x38) = uStack_c0;
        *(undefined8 *)(param_7 + 0x30) = local_c8;
        *(undefined8 *)(param_7 + 0x48) = uStack_b0;
        *(undefined8 *)(param_7 + 0x40) = local_b8;
        *(undefined8 *)(param_7 + 0x58) = uStack_a0;
        *(undefined8 *)(param_7 + 0x50) = local_a8;
        *(undefined8 *)(param_7 + 0x68) = uStack_90;
        *(undefined8 *)(param_7 + 0x60) = local_98;
        *(undefined8 *)(param_7 + 0x18) = uStack_e0;
        *(undefined8 *)(param_7 + 0x10) = local_e8;
        *(undefined8 *)(param_7 + 0x28) = uStack_d0;
        *(undefined8 *)(param_7 + 0x20) = local_d8;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = 0xc80;
      }
      FUN_0019c790(__ptr,iVar2,param_5,param_7);
      free(__ptr);
      uVar3 = local_f0._4_4_;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


