
void Aerox_CoreAPI_Mem_Clean(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = DAT_0026c328;
  if ((DAT_0026c310 != (int *)0x0) && (DAT_0026c310 + 2 < DAT_0026c328)) {
    iVar7 = 0;
    piVar3 = DAT_0026c310;
    iVar6 = DAT_0026c31c;
    iVar8 = iVar7;
    piVar4 = (int *)0x0;
    do {
      while( true ) {
        iVar7 = iVar7 + 1;
        uVar1 = piVar3[1];
        if (*piVar3 != 0) break;
        if ((int)uVar1 < 1) {
          return;
        }
        piVar5 = piVar3;
        if (iVar8 < 1) goto LAB_001c070c;
        DAT_0026c31c = iVar6 + -1;
        piVar4[1] = piVar4[1] + uVar1;
        piVar3 = (int *)((long)piVar3 + (long)piVar3[1]);
        iVar6 = iVar6 + -1;
        if (piVar2 <= piVar3 + 2) {
          return;
        }
      }
      if ((int)uVar1 < 1) {
        return;
      }
      iVar7 = 0;
      piVar5 = piVar4;
LAB_001c070c:
      piVar3 = (int *)((long)piVar3 + (ulong)uVar1);
      iVar8 = iVar7;
      piVar4 = piVar5;
    } while (piVar3 + 2 < piVar2);
  }
  return;
}


