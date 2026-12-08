
void FUN_001e1dc0(undefined8 *param_1,void *param_2,long param_3,ulong param_4,undefined4 param_5,
                 undefined8 *param_6)

{
  ulong uVar1;
  long *plVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  ulong uVar7;
  void *pvVar8;
  undefined1 auVar9 [16];
  
  uVar7 = param_1[2];
  pvVar8 = (void *)*param_1;
  if (param_4 <= (ulong)((long)(uVar7 - (long)pvVar8) >> 2)) {
    sVar6 = (long)param_1[1] - (long)pvVar8;
    pvVar3 = param_2;
    if (((ulong)((long)sVar6 >> 2) < param_4) &&
       (pvVar3 = (void *)((long)param_2 + sVar6), (void *)param_1[1] != pvVar8)) {
      memmove(pvVar8,param_2,sVar6);
      pvVar8 = (void *)param_1[1];
    }
    sVar6 = param_3 - (long)pvVar3;
    if (sVar6 != 0) {
      memmove(pvVar8,pvVar3,sVar6);
    }
LAB_001e1ecc:
    param_1[1] = (long)pvVar8 + sVar6;
    return;
  }
  lVar5 = param_3;
  if (pvVar8 != (void *)0x0) {
    param_1[1] = pvVar8;
    operator_delete(pvVar8);
    uVar7 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  iVar4 = (int)lVar5;
  if (param_4 >> 0x3e == 0) {
    uVar1 = (long)uVar7 >> 1;
    if ((ulong)((long)uVar7 >> 1) <= param_4) {
      uVar1 = param_4;
    }
    if (0x7ffffffffffffffb < uVar7) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 >> 0x3e == 0) {
      pvVar8 = operator_new(uVar1 * 4);
      sVar6 = param_3 - (long)param_2;
      *param_1 = pvVar8;
      param_1[1] = pvVar8;
      param_1[2] = (void *)((long)pvVar8 + uVar1 * 4);
      if (sVar6 != 0) {
        memcpy(pvVar8,param_2,sVar6);
      }
      goto LAB_001e1ecc;
    }
  }
  auVar9 = FUN_001e1dac(param_1);
  plVar2 = auVar9._0_8_;
  plVar2[3] = 0;
  plVar2[4] = 0;
  plVar2[5] = 0;
  pvVar8 = (void *)*param_6;
  lVar5 = param_6[1];
  *(undefined4 *)(plVar2 + 2) = param_5;
  *plVar2 = auVar9._8_8_;
  uVar7 = lVar5 - (long)pvVar8;
  *(int *)(plVar2 + 1) = iVar4;
  *(int *)((long)plVar2 + 0xc) = (int)param_4;
  if (uVar7 != 0) {
    if ((long)uVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001df0a8();
    }
    pvVar3 = operator_new(uVar7);
    plVar2[3] = (long)pvVar3;
    plVar2[4] = (long)pvVar3;
    plVar2[5] = (long)pvVar3 + uVar7;
    memcpy(pvVar3,pvVar8,uVar7);
    plVar2[4] = (long)pvVar3 + uVar7;
  }
  plVar2[0xb] = 0;
  *(undefined4 *)(plVar2 + 10) = 0x3f800000;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[9] = 0;
  plVar2[8] = 0;
  if (((auVar9._8_8_ != 0) && (0 < iVar4)) && (0 < (int)param_4)) {
    FUN_001e1fdc(plVar2);
    return;
  }
  fwrite("[NFIQ2Lite][OF] Invalid image input\n",0x24,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  return;
}


