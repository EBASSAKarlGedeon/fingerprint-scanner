
undefined8
putc_frame_header_wsq
          (float param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5,
          undefined4 param_6,undefined8 param_7)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  puVar1 = PTR_debug_00226a70;
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Writing frame header.\n",0x16,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar3 = putc_ushort(0xffa2,param_5,param_6,param_7);
  if (((((int)uVar3 == 0) && (uVar3 = putc_ushort(0x11,param_5,param_6,param_7), (int)uVar3 == 0))
      && (uVar3 = putc_byte(uVar3,param_5,param_6,param_7), (int)uVar3 == 0)) &&
     (((uVar3 = putc_byte(0xff,param_5,param_6,param_7), (int)uVar3 == 0 &&
       (uVar3 = putc_ushort(param_4,param_5,param_6,param_7), (int)uVar3 == 0)) &&
      (uVar3 = putc_ushort(param_3,param_5,param_6,param_7), (int)uVar3 == 0)))) {
    if (2 < *(int *)puVar1) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"m_shift = %f  :: r_scale = %f\n",(double)param_1,
              (double)param_2);
    }
    if (param_1 == 0.0) {
      iVar2 = 0;
      iVar4 = 0;
    }
    else {
      if (65535.0 <= param_1) {
        iVar2 = 0xff;
      }
      else {
        iVar4 = 0;
        do {
          iVar2 = iVar4;
          param_1 = param_1 * 10.0;
          iVar4 = iVar2 + 1;
        } while (param_1 < 65535.0);
      }
      iVar4 = (int)(param_1 / 10.0 + 0.5);
    }
    uVar3 = putc_byte(iVar2,param_5,param_6,param_7);
    if (((int)uVar3 == 0) && (uVar3 = putc_ushort(iVar4,param_5,param_6,param_7), (int)uVar3 == 0))
    {
      if (param_2 == 0.0) {
        iVar2 = 0;
        iVar4 = 0;
      }
      else {
        if (65535.0 <= param_2) {
          iVar2 = 0xff;
        }
        else {
          iVar4 = 0;
          do {
            iVar2 = iVar4;
            param_2 = param_2 * 10.0;
            iVar4 = iVar2 + 1;
          } while (param_2 < 65535.0);
        }
        iVar4 = (int)(param_2 / 10.0 + 0.5);
      }
      uVar3 = putc_byte(iVar2,param_5,param_6,param_7);
      if (((((int)uVar3 == 0) &&
           (uVar3 = putc_ushort(iVar4,param_5,param_6,param_7), (int)uVar3 == 0)) &&
          (uVar3 = putc_byte(uVar3,param_5,param_6,param_7), (int)uVar3 == 0)) &&
         (uVar3 = putc_ushort(uVar3,param_5,param_6,param_7), (int)uVar3 == 0)) {
        if (0 < *(int *)puVar1) {
          fwrite("Finished writing frame header.\n\n",0x20,1,(FILE *)(PTR___sF_00226a78 + 0x130));
        }
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


