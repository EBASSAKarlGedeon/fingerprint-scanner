
undefined8
putc_transform_table
          (long param_1,uint param_2,long param_3,uint param_4,undefined8 param_5,undefined4 param_6
          ,undefined8 param_7)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Writing transform table.\n",0x19,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar2 = putc_ushort(0xffa4,param_5,param_6,param_7);
  if (((((int)uVar2 == 0) && (uVar2 = putc_ushort(0x3a,param_5,param_6,param_7), (int)uVar2 == 0))
      && (uVar2 = putc_byte(param_2,param_5,param_6,param_7), (int)uVar2 == 0)) &&
     (uVar2 = putc_byte(param_4,param_5,param_6,param_7), (int)uVar2 == 0)) {
    uVar3 = (ulong)(uint)((int)param_2 >> 1);
    if ((uint)((int)param_2 >> 1) < param_2) {
      do {
        fVar7 = *(float *)(param_1 + uVar3 * 4);
        fVar6 = -fVar7;
        if (fVar7 >= 0.0) {
          fVar6 = fVar7;
        }
        if (fVar6 == 0.0) {
          uVar5 = 0;
          iVar4 = 0;
        }
        else {
          if (4.2949673e+09 <= fVar6) {
            fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                    "ERROR: putc_transform_table : lofilt[%d] to high at %f\n",(double)fVar7,
                    uVar3 & 0xffffffff);
            return 0xffffffae;
          }
          iVar1 = 0;
          do {
            iVar4 = iVar1;
            fVar6 = fVar6 * 10.0;
            iVar1 = iVar4 + 1;
          } while (fVar6 < 4.2949673e+09);
          uVar5 = (uint)(fVar6 / 10.0 + 0.5);
        }
        if (2 < *(int *)PTR_debug_00226a70) {
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"lo[%d] = %u\n",uVar3 & 0xffffffff,
                  (ulong)uVar5);
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"lof[%d] = %0.15f\n",
                  (double)*(float *)(param_1 + uVar3 * 4),uVar3 & 0xffffffff);
        }
        uVar2 = putc_byte(fVar7 < 0.0,param_5,param_6,param_7);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = putc_byte(iVar4,param_5,param_6,param_7);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = putc_uint(uVar5,param_5,param_6,param_7);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != param_2);
    }
    uVar3 = (ulong)(uint)((int)param_4 >> 1);
    if ((uint)((int)param_4 >> 1) < param_4) {
      do {
        fVar7 = *(float *)(param_3 + uVar3 * 4);
        fVar6 = -fVar7;
        if (fVar7 >= 0.0) {
          fVar6 = fVar7;
        }
        if (fVar6 == 0.0) {
          uVar5 = 0;
          iVar4 = 0;
        }
        else {
          if (4.2949673e+09 <= fVar6) {
            fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                    "ERROR: putc_transform_table : hifilt[%d] to high at %f\n",(double)fVar7,
                    uVar3 & 0xffffffff);
            return 0xffffffad;
          }
          iVar1 = 0;
          do {
            iVar4 = iVar1;
            fVar6 = fVar6 * 10.0;
            iVar1 = iVar4 + 1;
          } while (fVar6 < 4.2949673e+09);
          uVar5 = (uint)(fVar6 / 10.0 + 0.5);
        }
        if (2 < *(int *)PTR_debug_00226a70) {
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"hi[%d] = %u\n",uVar3 & 0xffffffff,
                  (ulong)uVar5);
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"hif[%d] = %0.15f\n",
                  (double)*(float *)(param_3 + uVar3 * 4),uVar3 & 0xffffffff);
        }
        uVar2 = putc_byte(fVar7 < 0.0,param_5,param_6,param_7);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = putc_byte(iVar4,param_5,param_6,param_7);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = putc_uint(uVar5,param_5,param_6,param_7);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != param_4);
    }
    if (0 < *(int *)PTR_debug_00226a70) {
      fwrite("Finished writing transform table.\n\n",0x23,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    }
    uVar2 = 0;
  }
  return uVar2;
}


