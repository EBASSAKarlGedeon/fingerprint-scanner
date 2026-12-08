
int * Aerox_CoreAPI_Mem_Alloc(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  piVar3 = DAT_0026c328;
  if ((DAT_0026c310 != (int *)0x0) && (DAT_0026c310 + 2 < DAT_0026c328)) {
    iVar9 = 0;
    piVar8 = DAT_0026c310;
    iVar1 = DAT_0026c31c;
    iVar10 = iVar9;
    iVar7 = DAT_0026c31c;
    piVar4 = DAT_0026c310;
    piVar5 = (int *)0x0;
    do {
      while( true ) {
        piVar6 = piVar4;
        iVar9 = iVar9 + 1;
        uVar2 = piVar8[1];
        if (*piVar8 == 0) break;
        if ((int)uVar2 < 1) goto LAB_001c07dc;
        iVar9 = 0;
        piVar6 = piVar5;
        piVar4 = piVar8;
        iVar7 = iVar1;
LAB_001c07c8:
        piVar8 = (int *)((long)piVar4 + (ulong)uVar2);
        iVar1 = iVar7;
        iVar10 = iVar9;
        piVar4 = piVar8;
        piVar5 = piVar6;
        if (piVar3 <= piVar8 + 2) goto LAB_001c07dc;
      }
      if ((int)uVar2 < 1) break;
      piVar4 = piVar6;
      if (iVar10 < 1) goto LAB_001c07c8;
      DAT_0026c31c = iVar1 + -1;
      piVar5[1] = piVar5[1] + uVar2;
      piVar8 = (int *)((long)piVar8 + (long)piVar8[1]);
      iVar1 = iVar1 + -1;
    } while (piVar8 + 2 < piVar3);
  }
LAB_001c07dc:
  piVar3 = DAT_0026c310;
  if ((0 < (int)param_1) && (DAT_0026c310 != (int *)0x0)) {
    iVar9 = (param_1 & 0x7ffffff8) + 8;
    if (iVar9 < 1) {
      __android_log_print(4,"AEROX_BSP_FINGER",
                          "Aerox_CoreAPI_Mem_Alloc(), elem_size=%d !!!!!(Usage:%d/%d)",iVar9,
                          DAT_0026c320,DAT_0026c308);
    }
    else {
      uVar2 = (param_1 & 0x7ffffff8) + 0x10;
      if (DAT_0026c308 - DAT_0026c320 < (int)uVar2) {
        __android_log_print(4,"AEROX_BSP_FINGER",
                            "Aerox_CoreAPI_Mem_Alloc(), Max size Exceeded!!!!!(Usage:%d/%d)",
                            DAT_0026c320);
      }
      else {
        piVar8 = (int *)((long)DAT_0026c310 + (long)(int)uVar2);
        if (piVar8 != DAT_0026c328) {
          piVar4 = DAT_0026c310;
          do {
            uVar11 = piVar4[1];
            if (*piVar4 == 0) {
              if (uVar11 == 0) {
                *piVar4 = 1;
                piVar4[1] = uVar2;
                DAT_0026c324 = (int)piVar8 - (int)piVar3;
                piVar8[0] = 0;
                piVar8[1] = 0;
                uVar11 = piVar4[1];
                DAT_0026c31c = DAT_0026c31c + 1;
LAB_001c0974:
                DAT_0026c318 = DAT_0026c318 + 1;
                DAT_0026c320 = DAT_0026c320 + uVar11;
                return piVar4 + 2;
              }
              if ((int)uVar2 <= (int)uVar11) {
                if ((int)(uVar2 + iVar9) < (int)uVar11) {
                  *piVar8 = 0;
                  piVar8[1] = uVar11 - uVar2;
                  piVar4[1] = uVar2;
                  DAT_0026c31c = DAT_0026c31c + 1;
                  uVar11 = uVar2;
                }
                *piVar4 = 1;
                goto LAB_001c0974;
              }
            }
            if ((int)uVar11 < 1) break;
            piVar4 = (int *)((long)piVar4 + (ulong)uVar11);
            piVar8 = (int *)((long)piVar4 + (long)(int)uVar2);
          } while (piVar8 != DAT_0026c328);
        }
        iVar1 = DAT_0026c320 + 0x3ff;
        if (-1 < DAT_0026c320) {
          iVar1 = DAT_0026c320;
        }
        iVar7 = DAT_0026c324 + 0x3ff;
        if (-1 < DAT_0026c324) {
          iVar7 = DAT_0026c324;
        }
        __android_log_print(4,"AEROX_BSP_FINGER",
                            "Aerox_CoreAPI_Mem_Alloc(), Memory could not allocate any block! / Requested Memory Size( %dbytes ) / Heap Usage( %dKB, %d/%d Blocks) / Peak:%dKB"
                            ,iVar9,iVar1 >> 10,DAT_0026c318,DAT_0026c31c,iVar7 >> 10);
      }
    }
  }
  return (int *)0x0;
}


