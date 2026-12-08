
void mbedtls_entropy_func(long param_1,void *param_2,ulong param_3)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  int iVar13;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (0x40 < param_3) {
    iVar6 = -0x3c;
    goto LAB_001d4cf4;
  }
  iVar13 = 0;
  do {
    if (iVar13 == 0x101) {
      iVar6 = -0x3c;
      goto LAB_001d4ce0;
    }
    iVar6 = FUN_001d4ab4(param_1);
    if (iVar6 != 0) goto LAB_001d4ce0;
    uVar7 = (ulong)*(uint *)(param_1 + 0xe0);
    if ((int)*(uint *)(param_1 + 0xe0) < 1) break;
    iVar13 = iVar13 + 1;
    puVar10 = (ulong *)(param_1 + 0x100);
    bVar5 = true;
    do {
      puVar1 = puVar10 + -1;
      uVar12 = *puVar10;
      puVar10 = puVar10 + 5;
      bVar4 = false;
      if (uVar12 <= *puVar1) {
        bVar4 = bVar5;
      }
      uVar7 = uVar7 - 1;
      bVar5 = bVar4;
    } while (uVar7 != 0);
  } while (!bVar4);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  iVar6 = mbedtls_sha512_finish_ret(param_1 + 8,&local_90);
  if (iVar6 == 0) {
    mbedtls_sha512_free(param_1 + 8);
    mbedtls_sha512_init(param_1 + 8);
    iVar6 = mbedtls_sha512_starts_ret(param_1 + 8,0);
    if (((iVar6 == 0) && (iVar6 = mbedtls_sha512_update_ret(param_1 + 8,&local_90,0x40), iVar6 == 0)
        ) && (iVar6 = mbedtls_sha512_ret(&local_90,0x40,&local_90,0), iVar6 == 0)) {
      uVar2 = *(uint *)(param_1 + 0xe0);
      uVar7 = (ulong)uVar2;
      if (0 < (int)uVar2) {
        if (uVar2 == 1) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar7 & 0x7ffffffe;
          puVar11 = (undefined8 *)(param_1 + 0x120);
          uVar12 = uVar9;
          do {
            uVar12 = uVar12 - 2;
            puVar11[-5] = 0;
            *puVar11 = 0;
            puVar11 = puVar11 + 10;
          } while (uVar12 != 0);
          if (uVar9 == uVar7) goto LAB_001d4d5c;
        }
        lVar8 = uVar7 - uVar9;
        puVar11 = (undefined8 *)(param_1 + uVar9 * 0x28 + 0xf8);
        do {
          lVar8 = lVar8 + -1;
          *puVar11 = 0;
          puVar11 = puVar11 + 5;
        } while (lVar8 != 0);
      }
LAB_001d4d5c:
      memcpy(param_2,&local_90,param_3);
      iVar6 = 0;
    }
  }
LAB_001d4ce0:
  mbedtls_platform_zeroize(&local_90,0x40);
LAB_001d4cf4:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


