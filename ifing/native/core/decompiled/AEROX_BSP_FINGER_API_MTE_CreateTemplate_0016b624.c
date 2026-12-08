
undefined8 AEROX_BSP_FINGER_API_MTE_CreateTemplate(char *param_1,char *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong __n;
  size_t __n_00;
  
  if (DAT_00237828 == 0) {
    return 0xffffffff;
  }
  uVar7 = 0xffffff8e;
  if (((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != (undefined4 *)0x0)) {
    if ((((*param_1 != 'A') || (param_1[1] != 'F')) ||
        ((param_1[2] != 'T' || ((*param_2 != 'A' || (param_2[1] != 'F')))))) || (param_2[2] != 'T'))
    {
      return 0xffffff8d;
    }
    uVar2 = *(undefined4 *)param_1;
    cVar4 = param_1[0xb];
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    cVar5 = param_2[0xb];
    uVar6 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
    __n = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    memcpy(param_3,param_1,__n);
    __n_00 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10) - 0x10;
    memcpy((void *)((long)param_3 + __n),param_2 + 0x10,__n_00);
    lVar1 = __n_00 + __n;
    uVar7 = 0;
    *param_3 = uVar2;
    *(char *)((long)param_3 + 7) = (char)lVar1;
    *(undefined2 *)(param_3 + 2) = 0;
    *(char *)(param_3 + 1) = (char)((ulong)lVar1 >> 0x18);
    *(char *)((long)param_3 + 5) = (char)((ulong)lVar1 >> 0x10);
    *(char *)((long)param_3 + 6) = (char)((ulong)lVar1 >> 8);
    *(undefined1 *)((long)param_3 + 10) = 0;
    *(char *)((long)param_3 + 0xb) = cVar5 + cVar4;
    param_3[3] = uVar3;
  }
  return uVar7;
}


