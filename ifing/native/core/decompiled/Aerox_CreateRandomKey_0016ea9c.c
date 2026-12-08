
void Aerox_CreateRandomKey(uint param_1,char *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  time_t tVar4;
  ulong uVar5;
  char *__s;
  uint uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte local_80 [72];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80[8] = 0;
  local_80[9] = 0;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[0x18] = 0;
  local_80[0x19] = 0;
  local_80[0x1a] = 0;
  local_80[0x1b] = 0;
  local_80[0x1c] = 0;
  local_80[0x1d] = 0;
  local_80[0x1e] = 0;
  local_80[0x1f] = 0;
  local_80[0x10] = 0;
  local_80[0x11] = 0;
  local_80[0x12] = 0;
  local_80[0x13] = 0;
  local_80[0x14] = 0;
  local_80[0x15] = 0;
  local_80[0x16] = 0;
  local_80[0x17] = 0;
  local_80[0x28] = 0;
  local_80[0x29] = 0;
  local_80[0x2a] = 0;
  local_80[0x2b] = 0;
  local_80[0x2c] = 0;
  local_80[0x2d] = 0;
  local_80[0x2e] = 0;
  local_80[0x2f] = 0;
  local_80[0x20] = 0;
  local_80[0x21] = 0;
  local_80[0x22] = 0;
  local_80[0x23] = 0;
  local_80[0x24] = 0;
  local_80[0x25] = 0;
  local_80[0x26] = 0;
  local_80[0x27] = 0;
  local_80[0x38] = 0;
  local_80[0x39] = 0;
  local_80[0x3a] = 0;
  local_80[0x3b] = 0;
  local_80[0x3c] = 0;
  local_80[0x3d] = 0;
  local_80[0x3e] = 0;
  local_80[0x3f] = 0;
  local_80[0x30] = 0;
  local_80[0x31] = 0;
  local_80[0x32] = 0;
  local_80[0x33] = 0;
  local_80[0x34] = 0;
  local_80[0x35] = 0;
  local_80[0x36] = 0;
  local_80[0x37] = 0;
  if (param_2 != (char *)0x0) {
    if ((int)param_1 < 0x11) {
      param_1 = 0x10;
    }
    tVar4 = time((time_t *)0x0);
    srand((uint)tVar4);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    uVar8 = (ulong)param_1;
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    param_2[0] = '\0';
    param_2[1] = '\0';
    param_2[2] = '\0';
    param_2[3] = '\0';
    param_2[4] = '\0';
    param_2[5] = '\0';
    param_2[6] = '\0';
    param_2[7] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    param_2[0x10] = '\0';
    param_2[0x11] = '\0';
    param_2[0x12] = '\0';
    param_2[0x13] = '\0';
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x28] = '\0';
    param_2[0x29] = '\0';
    param_2[0x2a] = '\0';
    param_2[0x2b] = '\0';
    param_2[0x2c] = '\0';
    param_2[0x2d] = '\0';
    param_2[0x2e] = '\0';
    param_2[0x2f] = '\0';
    param_2[0x20] = '\0';
    param_2[0x21] = '\0';
    param_2[0x22] = '\0';
    param_2[0x23] = '\0';
    param_2[0x24] = '\0';
    param_2[0x25] = '\0';
    param_2[0x26] = '\0';
    param_2[0x27] = '\0';
    param_2[0x38] = '\0';
    param_2[0x39] = '\0';
    param_2[0x3a] = '\0';
    param_2[0x3b] = '\0';
    param_2[0x3c] = '\0';
    param_2[0x3d] = '\0';
    param_2[0x3e] = '\0';
    param_2[0x3f] = '\0';
    param_2[0x30] = '\0';
    param_2[0x31] = '\0';
    param_2[0x32] = '\0';
    param_2[0x33] = '\0';
    param_2[0x34] = '\0';
    param_2[0x35] = '\0';
    param_2[0x36] = '\0';
    param_2[0x37] = '\0';
    uVar5 = strlen(param_2);
    if (uVar5 < uVar8) {
      do {
        iVar3 = rand();
        FUN_0016e668(local_80,0x40,param_3,iVar3 + 0x4d2);
        uVar6 = (uint)local_80[0];
        pbVar7 = (byte *)((ulong)local_80 | 1);
        if (local_80[0] != 0) {
          do {
            uVar1 = uVar6;
            if (0xffffffe5 < uVar6 - 0x7b) {
              uVar1 = uVar6 ^ 0x20;
            }
            uVar6 = (uint)*pbVar7;
            pbVar7[-1] = (byte)uVar1;
            pbVar7 = pbVar7 + 1;
          } while (uVar6 != 0);
        }
        __s = strcat(param_2,(char *)local_80);
        uVar5 = strlen(__s);
      } while (uVar5 < uVar8);
    }
    if (uVar8 < uVar5) {
      param_2[uVar8] = '\0';
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


