
int Get_OCTA_BufferSize_From_Ansi(uint param_1,uint param_2,char *param_3,int param_4)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int local_80 [14];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_80[9] = 0;
  local_80[10] = 0;
  local_80[8] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  if (param_4 < 700) {
    if (param_4 < 500) {
      if (param_4 == 300) {
        uVar6 = 0x28;
        goto LAB_0019bffc;
      }
      if (param_4 == 400) {
        uVar6 = 0x3c;
        goto LAB_0019bffc;
      }
    }
    else if ((param_4 != 500) && (param_4 == 600)) {
      uVar6 = 100;
      goto LAB_0019bffc;
    }
  }
  else if (param_4 < 1000) {
    if (param_4 == 700) {
      uVar6 = 0x78;
      goto LAB_0019bffc;
    }
    if (param_4 == 0x352) {
      uVar6 = 0x96;
      goto LAB_0019bffc;
    }
  }
  else {
    if (param_4 == 1000) {
      uVar6 = 0xb4;
      goto LAB_0019bffc;
    }
    if (param_4 == 0x44c) {
      uVar6 = 200;
      goto LAB_0019bffc;
    }
    if (param_4 == 0x546) {
      uVar6 = 0xfa;
      goto LAB_0019bffc;
    }
  }
  uVar6 = 0x50;
LAB_0019bffc:
  iVar3 = 0;
  if (((param_1 < 0x10) && (param_2 < 0xb)) && (param_3 != (char *)0x0)) {
    iVar3 = strncmp(param_3,"FMR",3);
    if ((iVar3 == 0) && (uVar4 = (uint)(byte)param_3[0x18], param_1 < (byte)param_3[0x18])) {
      iVar3 = 0x1a;
      do {
        lVar5 = (long)iVar3;
        bVar1 = param_3[lVar5];
        if (0xf < bVar1) {
          iVar3 = -4;
          goto LAB_0019c0e0;
        }
        local_80[bVar1] = local_80[bVar1] + 1;
        if ((bVar1 == param_2) && (local_80[param_2] == param_1 + 1)) {
          if (uVar4 != 0) {
            if ((byte)param_3[lVar5 + 3] <= uVar6) {
              uVar6 = (uint)(byte)param_3[lVar5 + 3];
            }
            iVar3 = uVar6 * 5 + 100;
            goto LAB_0019c0e0;
          }
          break;
        }
        uVar4 = uVar4 - 1;
        lVar5 = lVar5 + (ulong)(byte)(param_3 + lVar5)[3] * 6 + 4;
        iVar3 = (int)lVar5 +
                ((uint)(*(ushort *)(param_3 + lVar5) >> 8) |
                (*(ushort *)(param_3 + lVar5) & 0xff00ff) << 8) + 2;
      } while (uVar4 != 0);
    }
    iVar3 = 0;
  }
LAB_0019c0e0:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


