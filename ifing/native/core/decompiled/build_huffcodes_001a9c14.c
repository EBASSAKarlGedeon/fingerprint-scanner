
void build_huffcodes(short *param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  
  if (*param_1 != 0) {
    iVar5 = 0;
    uVar4 = 0;
    sVar2 = *param_1;
    while( true ) {
      sVar3 = sVar2;
      psVar6 = param_1 + (long)iVar5 * 4 + 4;
      do {
        sVar2 = *psVar6;
        uVar1 = uVar4 & 0xffff;
        uVar4 = uVar4 + 1;
        *(uint *)(psVar6 + -2) = uVar1;
        iVar5 = iVar5 + 1;
        psVar6 = psVar6 + 4;
      } while (sVar2 == sVar3);
      if (sVar2 == 0) break;
      do {
        sVar3 = sVar3 + 1;
        uVar4 = uVar4 << 1;
      } while (sVar2 != sVar3);
    }
  }
  return;
}


