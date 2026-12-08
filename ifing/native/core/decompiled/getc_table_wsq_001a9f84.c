
void getc_table_wsq(ushort param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 < 0xffa6) {
    if (param_1 == 0xffa4) {
      uVar3 = getc_transform_table(param_2,param_5,param_6);
      iVar2 = (int)uVar3;
    }
    else {
      if (param_1 != 0xffa5) {
LAB_001aa01c:
        fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                "ERROR: getc_table_wsq : Invalid table defined -> {%u}\n",(ulong)param_1);
        uVar3 = 0xffffffa3;
        goto LAB_001aa074;
      }
      uVar3 = getc_quantization_table(param_3,param_5,param_6);
      iVar2 = (int)uVar3;
    }
joined_r0x001aa06c:
    if (iVar2 != 0) goto LAB_001aa074;
  }
  else {
    if (param_1 == 0xffa6) {
      uVar3 = getc_huffman_table_wsq(param_4,param_5,param_6);
      iVar2 = (int)uVar3;
      goto joined_r0x001aa06c;
    }
    if (param_1 != 0xffa8) goto LAB_001aa01c;
    uVar3 = getc_comment(&local_30,param_5,param_6);
    if ((int)uVar3 != 0) goto LAB_001aa074;
    if (local_30 != 0) {
      Aerox_CoreAPI_Mem_Free();
    }
  }
  uVar3 = 0;
LAB_001aa074:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


