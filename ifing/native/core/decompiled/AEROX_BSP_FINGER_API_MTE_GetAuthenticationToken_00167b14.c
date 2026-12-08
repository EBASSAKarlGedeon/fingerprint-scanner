
undefined8 AEROX_BSP_FINGER_API_MTE_GetAuthenticationToken(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_002376e4;
  if (DAT_002376e8 == '\x01') {
    DAT_002376e8 = 0;
    iVar2 = DAT_002376ec >> 1;
    iVar1 = DAT_002376f0 + 0x10e1;
    *param_1 = DAT_002376ec + DAT_002376f0 + DAT_002376e4 + 0x1087;
    param_1[1] = iVar2 + 0x52c;
    param_1[2] = iVar1 + iVar2;
    param_1[3] = iVar2 + iVar3 + 0x4d2;
    return 0;
  }
  return 0xffffff06;
}


