
void FUN_0019ed04(long param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_568 [64];
  float local_468 [250];
  long local_80;
  
  lVar3 = tpidr_el0;
  fVar9 = 1.0;
  local_80 = *(long *)(lVar3 + 0x28);
  if (1 < (int)param_2) {
    uVar2 = param_2 - 1;
    uVar8 = 0;
    if (0xf8 < uVar2) {
      uVar2 = 0xf9;
    }
    iVar7 = 0;
    do {
      piVar1 = (int *)(param_1 + uVar8 * 0x10);
      uVar5 = 0;
      uVar4 = 0;
      piVar6 = (int *)(param_1 + 4);
      do {
        if (((uVar8 != uVar5) &&
            (fVar9 = (float)(*piVar6 - piVar1[1]), fVar11 = (float)(piVar6[-1] - *piVar1),
            fVar9 = SQRT(fVar9 * fVar9 + fVar11 * fVar11), 4.0 <= fVar9)) && ((int)uVar4 < 0x40)) {
          local_568[(int)uVar4] = fVar9;
          uVar4 = uVar4 + 1;
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 4;
      } while (param_2 != uVar5);
      if (2 < (int)uVar4) {
        qsort(local_568,(ulong)uVar4,4,FUN_0019ef40);
        local_468[iVar7] = local_568[2];
        iVar7 = iVar7 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar2 + 1);
    if (iVar7 == 0) {
      fVar9 = 1.0;
    }
    else {
      qsort(local_468,(long)iVar7,4,FUN_0019ef40);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 1;
      }
      fVar10 = local_468[iVar7 >> 1];
      fVar9 = ABS(fVar10);
      fVar11 = 45.0;
      if ((fVar9 != INFINITY &&
          ((uint)fVar9 < 0x7f800000 &&
          (fVar9 != 0.0 && (-1 < (int)fVar10 || 0x7ffffe < (int)ABS(fVar10) - 1U)))) &&
          (-1 < (int)fVar10 || 0x7e < (int)ABS(fVar10) - 0x800000U >> 0x18)) {
        fVar11 = fVar10;
      }
      fVar9 = 42.0;
      if (42.0 <= fVar11) {
        fVar9 = fVar11;
      }
      fVar11 = 48.0;
      if (fVar9 <= 48.0) {
        fVar11 = fVar9;
      }
      fVar9 = (fVar11 + -40.0) * 0.222 + 45.0;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar9);
  }
  return;
}


