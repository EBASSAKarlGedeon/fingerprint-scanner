
int mbedtls_aes_setkey_dec(int *param_1)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 local_160;
  long lStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(int **)(param_1 + 2) = param_1 + 4;
  lStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  iVar4 = mbedtls_aes_setkey_enc(&local_160);
  if (iVar4 == 0) {
    piVar1 = (int *)(lStack_158 + (long)(int)local_160 * 0x10);
    *param_1 = (int)local_160;
    param_1[4] = *piVar1;
    param_1[5] = piVar1[1];
    param_1[6] = piVar1[2];
    puVar7 = (uint *)(param_1 + 8);
    puVar5 = (uint *)(piVar1 + -4);
    param_1[7] = piVar1[3];
    if (1 < (int)local_160) {
      uVar8 = (int)local_160 + 1;
      puVar6 = puVar7;
      do {
        uVar2 = *puVar5;
        uVar8 = uVar8 - 1;
        *puVar6 = (&DAT_00270c98)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 8) & 0xff]] ^
                  (&DAT_00270898)[(byte)(&DAT_00270798)[(ulong)uVar2 & 0xff]] ^
                  (&DAT_00271098)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 0x10) & 0xff]] ^
                  (&DAT_00271498)[(byte)(&DAT_00270798)[uVar2 >> 0x18]];
        uVar2 = puVar5[1];
        puVar6[1] = (&DAT_00270c98)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 8) & 0xff]] ^
                    (&DAT_00270898)[(byte)(&DAT_00270798)[(ulong)uVar2 & 0xff]] ^
                    (&DAT_00271098)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 0x10) & 0xff]] ^
                    (&DAT_00271498)[(byte)(&DAT_00270798)[uVar2 >> 0x18]];
        uVar2 = puVar5[2];
        puVar6[2] = (&DAT_00270c98)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 8) & 0xff]] ^
                    (&DAT_00270898)[(byte)(&DAT_00270798)[(ulong)uVar2 & 0xff]] ^
                    (&DAT_00271098)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 0x10) & 0xff]] ^
                    (&DAT_00271498)[(byte)(&DAT_00270798)[uVar2 >> 0x18]];
        uVar2 = puVar5[3];
        puVar5 = puVar5 + -4;
        puVar7 = puVar6 + 4;
        puVar6[3] = (&DAT_00270c98)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 8) & 0xff]] ^
                    (&DAT_00270898)[(byte)(&DAT_00270798)[(ulong)uVar2 & 0xff]] ^
                    (&DAT_00271098)[(byte)(&DAT_00270798)[(ulong)(uVar2 >> 0x10) & 0xff]] ^
                    (&DAT_00271498)[(byte)(&DAT_00270798)[uVar2 >> 0x18]];
        puVar6 = puVar7;
      } while (2 < uVar8);
    }
    *puVar7 = *puVar5;
    puVar7[1] = puVar5[1];
    puVar7[2] = puVar5[2];
    puVar7[3] = puVar5[3];
  }
  mbedtls_platform_zeroize(&local_160,0x120);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


