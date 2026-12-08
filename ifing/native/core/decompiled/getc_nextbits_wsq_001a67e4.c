
void getc_nextbits_wsq(ushort *param_1,undefined2 *param_2,undefined8 param_3,undefined8 param_4,
                      uint *param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  ushort local_5c [2];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = *param_5;
  if (uVar6 == 0) {
    uVar5 = getc_byte(&DAT_0026b034,param_3,param_4);
    if ((int)uVar5 != 0) goto LAB_001a6928;
    uVar6 = 8;
    *param_5 = 8;
    if (DAT_0026b034 == 0xff) {
      uVar5 = getc_byte(&DAT_0026b038,param_3,param_4);
      if ((int)uVar5 != 0) goto LAB_001a6928;
      if ((param_6 == 1) && (DAT_0026b038 != '\0')) {
        uVar5 = 0;
        *param_2 = CONCAT11(DAT_0026b034,DAT_0026b038);
        *param_1 = 1;
        goto LAB_001a6928;
      }
      if (DAT_0026b038 != '\0') {
        fwrite("ERROR: getc_nextbits_wsq : No stuffed zeros\n",0x2c,1,
               (FILE *)(PTR___sF_00226a78 + 0x130));
        uVar5 = 0xffffffd7;
        goto LAB_001a6928;
      }
      uVar6 = *param_5;
    }
  }
  bVar1 = DAT_0026b034;
  uVar2 = param_6 - uVar6;
  if (uVar2 == 0 || param_6 < (int)uVar6) {
    lVar7 = (long)(int)uVar6 - (long)param_6;
    bVar1 = (&DAT_0014db30)[param_6];
    uVar6 = (uint)lVar7;
    *param_5 = uVar6;
    bVar4 = DAT_0026b034 >> (ulong)(uVar6 & 0x1f);
    DAT_0026b034 = (&DAT_0014db30)[lVar7] & DAT_0026b034;
    local_5c[0] = (ushort)(bVar4 & bVar1);
  }
  else {
    *param_5 = 0;
    uVar5 = getc_nextbits_wsq(local_5c,0,param_3,param_4,param_5,uVar2);
    if ((int)uVar5 != 0) goto LAB_001a6928;
    local_5c[0] = local_5c[0] | (ushort)bVar1 << (ulong)(uVar2 & 0x1f);
  }
  uVar5 = 0;
  *param_1 = local_5c[0];
LAB_001a6928:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


