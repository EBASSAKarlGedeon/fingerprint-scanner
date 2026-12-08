
undefined8
putc_comment(ulong param_1,undefined1 *param_2,uint param_3,undefined8 param_4,undefined4 param_5,
            undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  puVar1 = PTR_debug_00226a70;
  if (0 < *(int *)PTR_debug_00226a70) {
    param_1 = param_1 & 0xffffffff;
    fwrite("Writing Comment Field to Buffer.\n",0x21,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar2 = putc_ushort(param_1,param_4,param_5,param_6);
  if (((int)uVar2 == 0) &&
     (uVar2 = putc_ushort(param_3 + 2,param_4,param_5,param_6), (int)uVar2 == 0)) {
    if (0 < (int)param_3) {
      uVar3 = (ulong)param_3;
      do {
        uVar2 = putc_byte(*param_2,param_4,param_5,param_6);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar3 = uVar3 - 1;
        param_2 = param_2 + 1;
      } while (uVar3 != 0);
    }
    if (0 < *(int *)puVar1) {
      fwrite("Finished Writing Comment Field to Buffer.\n",0x2a,1,
             (FILE *)(PTR___sF_00226a78 + 0x130));
    }
    uVar2 = 0;
  }
  return uVar2;
}


