
void FUN_001e2ccc(undefined8 *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  uVar3 = *(ulong *)(param_2 + 8);
  if (uVar3 - 1 == 0) {
    uVar3 = 2;
  }
  else if ((uVar3 & uVar3 - 1) == 0) {
    uVar5 = 0;
    bVar1 = true;
    if (uVar3 == 0) {
LAB_001e2d38:
      if (bVar1) goto LAB_001e2dc4;
      uVar2 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar5 < 3) ||
         (uVar7 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar5 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar5 >> 8)),
                                                                  POPCOUNT((char)uVar5)))))))),
         uVar6 = NEON_uaddlv(uVar7,1), 1 < (uint)CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6))) {
        uVar2 = std::__ndk1::__next_prime(uVar2);
        if (uVar3 <= uVar2) {
          uVar3 = uVar2;
        }
      }
      else {
        if (1 < uVar2) {
          uVar2 = 1L << (-LZCOUNT(uVar2 - 1) & 0x3fU);
        }
        if (uVar3 <= uVar2) {
          uVar3 = uVar2;
        }
      }
      if (uVar5 <= uVar3) goto LAB_001e2dc4;
    }
  }
  else {
    uVar3 = std::__ndk1::__next_prime(uVar3);
    uVar5 = param_1[1];
    bVar1 = uVar5 <= uVar3;
    if (uVar3 <= uVar5) goto LAB_001e2d38;
  }
  FUN_001dfa34(param_1,uVar3);
LAB_001e2dc4:
  for (plVar4 = *(long **)(param_2 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    FUN_001df0e8(param_1,plVar4 + 2,plVar4 + 2);
  }
  return;
}


