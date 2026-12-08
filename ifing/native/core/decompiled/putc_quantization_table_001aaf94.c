
undefined8
putc_quantization_table(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = PTR_debug_00226a70;
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Writing quantization table.\n",0x1c,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar3 = putc_ushort(0xffa5,param_2,param_3,param_4);
  if (((((int)uVar3 == 0) && (uVar3 = putc_ushort(0x185,param_2,param_3,param_4), (int)uVar3 == 0))
      && (uVar3 = putc_byte(2,param_2,param_3,param_4), (int)uVar3 == 0)) &&
     (uVar3 = putc_ushort(0x2c,param_2,param_3,param_4), (int)uVar3 == 0)) {
    uVar4 = 0;
    do {
      if ((uVar4 < 0x3c) && (fVar9 = *(float *)(param_1 + 0x10c + uVar4 * 4), fVar9 != 0.0)) {
        if (65535.0 <= fVar9) {
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                  "ERROR : putc_quantization_table : Q[%d] to high at %f\n",(double)fVar9,
                  uVar4 & 0xffffffff);
          return 0xffffffaa;
        }
        iVar7 = 0;
        do {
          iVar5 = iVar7;
          fVar9 = fVar9 * 10.0;
          iVar7 = iVar5 + 1;
        } while (fVar9 < 65535.0);
        fVar10 = *(float *)(param_1 + 0x20c + uVar4 * 4);
        if (65535.0 <= fVar10) {
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                  "ERROR : putc_quantization_table : Z[%d] to high at %f\n",(double)fVar10,
                  uVar4 & 0xffffffff);
          return 0xffffffa9;
        }
        uVar6 = (uint)(fVar9 / 10.0 + 0.5);
        iVar2 = 0;
        do {
          iVar7 = iVar2;
          fVar10 = fVar10 * 10.0;
          iVar2 = iVar7 + 1;
        } while (fVar10 < 65535.0);
        uVar8 = (uint)(fVar10 / 10.0 + 0.5);
      }
      else {
        iVar5 = 0;
        iVar7 = 0;
        uVar6 = 0;
        uVar8 = 0;
      }
      if (2 < *(int *)puVar1) {
        fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"qi[%d] = %d    ::  zi[%d] = %d\n",
                uVar4 & 0xffffffff,(ulong)(uVar6 & 0xffff),uVar4 & 0xffffffff,
                (ulong)(uVar8 & 0xffff));
        fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"q[%d] = %5.7f  ::  z[%d] = %5.7f\n",
                (double)*(float *)(param_1 + 0x10c + uVar4 * 4),
                (double)*(float *)(param_1 + 0x20c + uVar4 * 4),uVar4 & 0xffffffff,
                uVar4 & 0xffffffff);
      }
      uVar3 = putc_byte(iVar5,param_2,param_3,param_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = putc_ushort(uVar6,param_2,param_3,param_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = putc_byte(iVar7,param_2,param_3,param_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = putc_ushort(uVar8,param_2,param_3,param_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x40);
    if (0 < *(int *)puVar1) {
      fwrite("Finished writing quantization table.\n\n",0x26,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    }
    uVar3 = 0;
  }
  return uVar3;
}


