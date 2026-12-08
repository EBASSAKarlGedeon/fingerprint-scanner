
undefined4
count_block(long *param_1,int param_2,short *param_3,uint param_4,int param_5,uint param_6)

{
  short sVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  
  uVar8 = (ulong)param_4;
  lVar3 = Aerox_CoreAPI_Mem_Calloc(param_2 + 1,4);
  if (lVar3 == 0) {
    fwrite("ERROR : count_block : calloc : counts\n",0x26,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    uVar5 = 0xffffffd0;
  }
  else {
    *(undefined4 *)(lVar3 + (long)param_2 * 4) = 1;
    if (0 < (int)param_4) {
      bVar2 = false;
      uVar6 = 0;
      do {
        sVar1 = *param_3;
        iVar4 = (int)sVar1;
        if (bVar2) {
          if ((iVar4 != 0) || (0xfffe < uVar6)) {
            if (param_6 < uVar6) {
              piVar7 = (int *)(lVar3 + 0x1a4);
              if ((0xff < uVar6) && (piVar7 = (int *)(lVar3 + 0x1a8), 0xffff < uVar6)) {
                fwrite("ERROR: count_block : Zrun to long in count block.\n",0x32,1,
                       (FILE *)(PTR___sF_00226a78 + 0x130));
                return 0xffffffcf;
              }
            }
            else {
              piVar7 = (int *)(lVar3 + uVar6 * 4);
            }
            *piVar7 = *piVar7 + 1;
            goto joined_r0x001a80cc;
          }
          uVar6 = uVar6 + 1;
LAB_001a807c:
          bVar2 = true;
        }
        else {
joined_r0x001a80cc:
          if (iVar4 == 0) {
            uVar6 = 1;
            goto LAB_001a807c;
          }
          if (sVar1 == param_5 || iVar4 < param_5) {
            if (1 - param_5 == (int)sVar1 || 1 - param_5 < (int)sVar1) {
              bVar2 = false;
              *(int *)(lVar3 + 0x2d0 + (long)iVar4 * 4) =
                   *(int *)(lVar3 + 0x2d0 + (long)iVar4 * 4) + 1;
            }
            else if (iVar4 < -0xff) {
              bVar2 = false;
              *(int *)(lVar3 + 0x1a0) = *(int *)(lVar3 + 0x1a0) + 1;
            }
            else {
              bVar2 = false;
              *(int *)(lVar3 + 0x198) = *(int *)(lVar3 + 0x198) + 1;
            }
          }
          else if (sVar1 < 0x100) {
            bVar2 = false;
            *(int *)(lVar3 + 0x194) = *(int *)(lVar3 + 0x194) + 1;
          }
          else {
            bVar2 = false;
            *(int *)(lVar3 + 0x19c) = *(int *)(lVar3 + 0x19c) + 1;
          }
        }
        uVar8 = uVar8 - 1;
        param_3 = param_3 + 1;
      } while (uVar8 != 0);
      if (bVar2) {
        if (param_6 < uVar6) {
          if (uVar6 < 0x100) {
            piVar7 = (int *)(lVar3 + 0x1a4);
          }
          else {
            if (uVar6 >> 0x10 != 0) {
              fwrite("ERROR: count_block : Zrun to long in count block.\n",0x32,1,
                     (FILE *)(PTR___sF_00226a78 + 0x130));
              return 0xffffffce;
            }
            piVar7 = (int *)(lVar3 + 0x1a8);
          }
        }
        else {
          piVar7 = (int *)(lVar3 + uVar6 * 4);
        }
        *piVar7 = *piVar7 + 1;
      }
    }
    uVar5 = 0;
    *param_1 = lVar3;
  }
  return uVar5;
}


