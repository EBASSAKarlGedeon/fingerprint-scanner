
undefined8 ECB_DecFinal(long param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  
  iVar1 = *(int *)(param_1 + 0x38);
  iVar3 = 0;
  if (iVar1 != 0) {
    *param_3 = 0x10;
    if (iVar1 != 0x10) {
      return 0x1005;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x28);
    param_2[1] = *(undefined4 *)(param_1 + 0x2c);
    param_2[2] = *(undefined4 *)(param_1 + 0x30);
    param_2[3] = *(undefined4 *)(param_1 + 0x34);
    AES_Decrypt(param_1 + 0x3c);
    if (*(int *)(param_1 + 4) == 1) {
      iVar3 = 0x10;
    }
    else if (*(int *)(param_1 + 4) == 2) {
      pbVar5 = (byte *)((long)param_2 + 0xf);
      bVar2 = *pbVar5;
      uVar4 = (ulong)bVar2;
      uVar6 = uVar4;
      if (bVar2 - 0x11 < 0xfffffff0) {
        iVar3 = -0xff3;
      }
      else {
        do {
          if ((uint)*pbVar5 != (uint)bVar2) {
            uVar4 = 0x1003;
            break;
          }
          uVar6 = uVar6 - 1;
          pbVar5 = pbVar5 + -1;
        } while (uVar6 != 0);
        iVar3 = 0x10 - (int)uVar4;
      }
    }
    else {
      iVar3 = -0xff1;
    }
  }
  *param_3 = iVar3;
  return 0;
}


