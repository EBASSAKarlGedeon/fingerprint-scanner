
void mbedtls_ctr_drbg_random_with_add
               (char *param_1,void *param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  size_t __n;
  byte bVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (0x400 < param_3) {
    uVar4 = 0xffffffca;
    goto LAB_001d45ec;
  }
  if (0x100 < param_5) {
    uVar4 = 0xffffffc8;
    goto LAB_001d45ec;
  }
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  if ((*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x10)) || (*(int *)(param_1 + 0x14) != 0)) {
    uVar4 = mbedtls_ctr_drbg_reseed(param_1,param_4,param_5);
    iVar3 = (int)uVar4;
joined_r0x001d45e8:
    if (iVar3 != 0) goto LAB_001d45ec;
  }
  else if (param_5 != 0) {
    uVar4 = FUN_001d3f20(&local_80,param_4,param_5);
    if ((int)uVar4 != 0) goto LAB_001d45ec;
    uVar4 = FUN_001d420c(param_1,&local_80);
    iVar3 = (int)uVar4;
    goto joined_r0x001d45e8;
  }
  for (; param_3 != 0; param_3 = param_3 - __n) {
    bVar1 = param_1[0xf];
    param_1[0xf] = (char)(bVar1 + 1);
    if (((((bVar1 + 1 >> 8 != 0) &&
          (bVar1 = param_1[0xe], param_1[0xe] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)) &&
         (bVar1 = param_1[0xd], param_1[0xd] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)) &&
        (((bVar1 = param_1[0xc], param_1[0xc] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0 &&
          (bVar1 = param_1[0xb], param_1[0xb] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)) &&
         ((bVar1 = param_1[10], param_1[10] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0 &&
          ((bVar1 = param_1[9], param_1[9] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0 &&
           (bVar1 = param_1[8], param_1[8] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)))))))) &&
       ((bVar1 = param_1[7], param_1[7] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0 &&
        (((((bVar1 = param_1[6], param_1[6] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0 &&
            (bVar1 = param_1[5], param_1[5] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)) &&
           (bVar1 = param_1[4], param_1[4] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)) &&
          ((bVar1 = param_1[3], param_1[3] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0 &&
           (bVar1 = param_1[2], param_1[2] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)))) &&
         (bVar1 = param_1[1], param_1[1] = (char)(bVar1 + 1), bVar1 + 1 >> 8 != 0)))))) {
      *param_1 = *param_1 + '\x01';
    }
    uVar4 = mbedtls_aes_crypt_ecb(param_1 + 0x28,1,param_1,auStack_90);
    if ((int)uVar4 != 0) goto LAB_001d45ec;
    __n = param_3;
    if (0xf < param_3) {
      __n = 0x10;
    }
    memcpy(param_2,auStack_90,__n);
    param_2 = (void *)((long)param_2 + __n);
  }
  uVar4 = FUN_001d420c(param_1,&local_80);
  if ((int)uVar4 == 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
LAB_001d45ec:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


