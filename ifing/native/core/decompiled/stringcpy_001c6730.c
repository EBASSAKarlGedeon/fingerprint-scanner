
void stringcpy(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if ((int)param_3 < 1) {
    return;
  }
  uVar3 = 0;
  uVar2 = (ulong)param_3;
  if ((7 < param_3) && (0x1f < (ulong)(param_1 - param_2))) {
    if (param_3 < 0x20) {
      uVar4 = 0;
    }
    else {
      uVar3 = uVar2 & 0x7fffffe0;
      puVar5 = (undefined8 *)(param_2 + 0x10);
      puVar7 = (undefined8 *)(param_1 + 0x10);
      uVar4 = uVar3;
      do {
        puVar1 = puVar5 + -1;
        uVar10 = puVar5[-2];
        uVar12 = puVar5[1];
        uVar11 = *puVar5;
        uVar4 = uVar4 - 0x20;
        puVar5 = puVar5 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar10;
        puVar7[1] = uVar12;
        *puVar7 = uVar11;
        puVar7 = puVar7 + 4;
      } while (uVar4 != 0);
      if (uVar3 == uVar2) {
        return;
      }
      uVar4 = uVar3;
      if ((param_3 & 0x18) == 0) goto LAB_001c67c8;
    }
    uVar3 = uVar2 & 0x7ffffff8;
    lVar9 = uVar4 - uVar3;
    puVar5 = (undefined8 *)(param_2 + uVar4);
    puVar7 = (undefined8 *)(param_1 + uVar4);
    do {
      lVar9 = lVar9 + 8;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
    if (uVar3 == uVar2) {
      return;
    }
  }
LAB_001c67c8:
  lVar9 = uVar2 - uVar3;
  puVar6 = (undefined1 *)(param_1 + uVar3);
  puVar8 = (undefined1 *)(param_2 + uVar3);
  do {
    lVar9 = lVar9 + -1;
    *puVar6 = *puVar8;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  } while (lVar9 != 0);
  return;
}


