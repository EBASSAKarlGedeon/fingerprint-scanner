
undefined8
putc_block_header(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_debug_00226a70;
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Writing block header.\n",0x16,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar2 = putc_ushort(0xffa3,param_2,param_3,param_4);
  if ((((int)uVar2 == 0) && (uVar2 = putc_ushort(3,param_2,param_3,param_4), (int)uVar2 == 0)) &&
     (uVar2 = putc_byte(param_1,param_2,param_3,param_4), (int)uVar2 == 0)) {
    if (0 < *(int *)puVar1) {
      fwrite("Finished writing block header.\n\n",0x20,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    }
    uVar2 = 0;
  }
  return uVar2;
}


