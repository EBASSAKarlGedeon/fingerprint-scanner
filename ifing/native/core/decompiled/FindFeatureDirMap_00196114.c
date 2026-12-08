
void FindFeatureDirMap(int *param_1,int param_2,int param_3,long param_4,uint param_5,int param_6,
                      int param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  undefined1 auStack_32c0 [12888];
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  memset(param_1 + 2,0xff,0x1900);
  *param_1 = param_2 / 5;
  param_1[1] = param_3 / 5;
  if ((param_2 < 0x195) && (param_3 < 0x195)) {
    iVar7 = param_6 + -0x95;
    iVar8 = param_7 + -0xab;
    if (iVar7 <= -param_2) {
      iVar7 = -param_2;
    }
    iVar2 = param_6 + 0x95;
    if (param_2 <= param_6 + 0x95) {
      iVar2 = param_2;
    }
    if (iVar8 <= -param_3) {
      iVar8 = -param_3;
    }
    iVar3 = param_7 + 0xab;
    if (param_3 <= param_7 + 0xab) {
      iVar3 = param_3;
    }
    if (0 < (int)param_5) {
      uVar10 = (ulong)param_5;
      pbVar11 = (byte *)(param_4 + 0x14);
      do {
        iVar4 = *(int *)(pbVar11 + -8);
        if ((((iVar7 <= iVar4) && (iVar4 <= iVar2)) && (-10 < iVar4 + param_2)) &&
           (((iVar4 = (iVar4 + param_2) / 10, iVar4 < *param_1 &&
             (iVar5 = *(int *)(pbVar11 + -4), iVar8 <= iVar5)) &&
            ((iVar5 <= iVar3 && (-10 < iVar5 + param_3)))))) {
          iVar5 = (iVar5 + param_3) / 10;
          if (iVar5 < param_1[1]) {
            bVar6 = *pbVar11;
            bVar1 = bVar6 - 0x40;
            if (bVar6 < 0x40) {
              bVar1 = bVar6;
            }
            *(byte *)((long)(param_1 + 2) + (long)(iVar5 + param_1[1] * iVar4)) = bVar1;
          }
        }
        uVar10 = uVar10 - 1;
        pbVar11 = pbVar11 + 0xc;
      } while (uVar10 != 0);
    }
    memcpy(auStack_32c0,param_1,0x3258);
    memcpy(param_1,auStack_32c0,0x3258);
    FindCore_FeatureDirMap(param_1);
    param_1[0x642] = param_1[0x642] - param_2;
    param_1[0x643] = param_1[0x643] - param_3;
  }
  if (*(long *)(lVar9 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


