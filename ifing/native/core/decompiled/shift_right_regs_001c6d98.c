
void shift_right_regs(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  bVar4 = PTR_shift_right_00226ab8[param_3];
  if (bVar4 != 0) {
    uVar5 = 0;
    do {
      uVar2 = param_1[0x1b];
      uVar3 = param_2[0x1b];
      if (param_1 < param_2 + 0x1c && param_2 < param_1 + 0x1c) {
        lVar6 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(param_2 + 0x13);
        lVar6 = 0x18;
        uVar9 = *(undefined8 *)(param_1 + 0xb);
        *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 0x13);
        *(undefined8 *)(param_2 + 0x14) = uVar7;
        uVar8 = *(undefined8 *)(param_1 + 3);
        *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(param_2 + 0xb);
        uVar7 = *(undefined8 *)(param_2 + 3);
        *(undefined8 *)(param_1 + 0xc) = uVar9;
        *(undefined8 *)(param_1 + 4) = uVar8;
        *(undefined8 *)(param_2 + 4) = uVar7;
      }
      lVar6 = 0x1a - lVar6;
      do {
        (param_1 + lVar6)[1] = param_1[lVar6];
        puVar1 = param_2 + lVar6;
        lVar6 = lVar6 + -1;
        puVar1[1] = *puVar1;
      } while (lVar6 != -1);
      uVar5 = uVar5 + 1;
      *param_1 = uVar2;
      *param_2 = uVar3;
    } while (uVar5 != bVar4);
  }
  return;
}


