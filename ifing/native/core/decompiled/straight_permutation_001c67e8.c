
void straight_permutation(byte *param_1,undefined1 *param_2,uint param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar2 = Aerox_CoreAPI_Mem_Alloc(param_3);
  if ((int)param_3 < 1) {
    if (lVar2 == 0) {
      return;
    }
    goto LAB_001c68f4;
  }
  uVar4 = 0;
  uVar3 = (ulong)param_3;
  if ((param_3 < 8) || ((ulong)(lVar2 - (long)param_2) < 0x20)) {
LAB_001c68b8:
    lVar10 = uVar3 - uVar4;
    puVar6 = param_2 + uVar4;
    puVar9 = (undefined1 *)(lVar2 + uVar4);
    do {
      lVar10 = lVar10 + -1;
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar10 != 0);
  }
  else if (param_3 < 0x20) {
    uVar5 = 0;
LAB_001c688c:
    uVar4 = uVar3 & 0x7ffffff8;
    lVar10 = uVar5 - uVar4;
    puVar7 = (undefined8 *)(param_2 + uVar5);
    puVar8 = (undefined8 *)(lVar2 + uVar5);
    do {
      lVar10 = lVar10 + 8;
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar10 != 0);
    if (uVar4 != uVar3) goto LAB_001c68b8;
  }
  else {
    uVar4 = uVar3 & 0x7fffffe0;
    puVar7 = (undefined8 *)(param_2 + 0x10);
    puVar8 = (undefined8 *)(lVar2 + 0x10);
    uVar5 = uVar4;
    do {
      puVar1 = puVar7 + -1;
      uVar11 = puVar7[-2];
      uVar13 = puVar7[1];
      uVar12 = *puVar7;
      uVar5 = uVar5 - 0x20;
      puVar7 = puVar7 + 4;
      puVar8[-1] = *puVar1;
      puVar8[-2] = uVar11;
      puVar8[1] = uVar13;
      *puVar8 = uVar12;
      puVar8 = puVar8 + 4;
    } while (uVar5 != 0);
    if (uVar4 != uVar3) {
      uVar5 = uVar4;
      if ((param_3 & 0x18) == 0) goto LAB_001c68b8;
      goto LAB_001c688c;
    }
  }
  if (0 < (int)param_3) {
    do {
      uVar3 = uVar3 - 1;
      *param_2 = *(undefined1 *)(lVar2 + -1 + (ulong)*param_1);
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (uVar3 != 0);
  }
LAB_001c68f4:
  Aerox_CoreAPI_Mem_Free();
  return;
}


