
int mbedtls_oid_get_numeric_string(long param_1,ulong param_2,long param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar9 = param_2;
  if (*(long *)(param_3 + 8) == 0) {
LAB_001da840:
    iVar4 = (int)param_2 - (int)uVar9;
  }
  else {
    uVar3 = **(byte **)(param_3 + 0x10) / 0x28;
    uVar3 = FUN_001da860(param_1,0xffffffffffffffff,param_2,"%d.%d",uVar3,
                         (uint)**(byte **)(param_3 + 0x10) + uVar3 * -0x28 & 0xff);
    if (-1 < (int)uVar3) {
      uVar7 = (ulong)uVar3;
      uVar9 = param_2 - uVar7;
      if (uVar7 <= param_2 && uVar9 != 0) {
        uVar6 = *(ulong *)(param_3 + 8);
        if (1 < uVar6) {
          uVar5 = 0;
          param_1 = param_1 + uVar7;
          uVar7 = 1;
          do {
            if (uVar5 >> 0x19 != 0) goto LAB_001da848;
            bVar1 = *(byte *)(*(long *)(param_3 + 0x10) + uVar7);
            uVar5 = (ulong)(bVar1 & 0x7f | (int)uVar5 << 7);
            if (-1 < (char)bVar1) {
              uVar3 = FUN_001da860(param_1,0xffffffffffffffff,uVar9,&DAT_0012965e);
              if ((int)uVar3 < 0) goto LAB_001da848;
              uVar8 = (ulong)uVar3;
              bVar2 = uVar9 < uVar8;
              uVar9 = uVar9 - uVar8;
              if (bVar2 || uVar9 == 0) goto LAB_001da848;
              uVar6 = *(ulong *)(param_3 + 8);
              uVar5 = 0;
              param_1 = param_1 + uVar8;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar6);
        }
        goto LAB_001da840;
      }
    }
LAB_001da848:
    iVar4 = -0xb;
  }
  return iVar4;
}


