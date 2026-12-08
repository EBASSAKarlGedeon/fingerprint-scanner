
void SmoothDir(long param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  byte bVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  int *piVar17;
  ulong uVar18;
  int *piVar19;
  int *piVar20;
  ulong uVar21;
  ulong uVar22;
  int *local_78;
  int *local_70;
  
  iVar12 = param_3 * param_2 * 4;
  lVar6 = Aerox_CoreAPI_Mem_Alloc(iVar12);
  lVar7 = Aerox_CoreAPI_Mem_Alloc(iVar12);
  MO_MakeDirElements(lVar6,lVar7,param_1,param_3 * param_2);
  if (0 < (int)param_3) {
    uVar2 = -param_4;
    uVar18 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
    uVar21 = 0;
    lVar10 = ((long)(int)uVar2 + (long)(int)uVar2 * (long)(int)param_2) * 4;
    local_70 = (int *)(lVar6 + lVar10);
    local_78 = (int *)(lVar7 + lVar10);
    do {
      if (0 < (int)param_2) {
        uVar22 = 0;
        lVar10 = param_1 + uVar21 * (long)(int)param_2;
        piVar19 = local_70;
        piVar20 = local_78;
        uVar1 = uVar2;
        do {
          if (((*(byte *)(lVar10 + uVar22) ^ 0xff) & 0x78) != 0) {
            if (param_4 < 0) {
LAB_0018d970:
              bVar9 = *(byte *)(lVar10 + uVar22) | 0x80;
            }
            else {
              iVar11 = 0;
              iVar13 = 0;
              iVar12 = 0;
              piVar14 = piVar20;
              piVar15 = piVar19;
              lVar16 = (long)(int)uVar2;
              do {
                piVar8 = piVar15;
                piVar17 = piVar14;
                uVar4 = param_4 << 1 | 1;
                uVar5 = uVar1;
                do {
                  if (((uint)((int)lVar16 + (int)uVar21) < param_3) && (uVar5 < param_2)) {
                    if (*piVar8 != 0 || *piVar17 != 0) {
                      iVar12 = iVar12 + 1;
                      iVar11 = *piVar17 + iVar11;
                      iVar13 = *piVar8 + iVar13;
                    }
                  }
                  uVar4 = uVar4 - 1;
                  uVar5 = uVar5 + 1;
                  piVar8 = piVar8 + 1;
                  piVar17 = piVar17 + 1;
                } while (uVar4 != 0);
                lVar16 = lVar16 + 1;
                piVar15 = (int *)((long)piVar15 + uVar18);
                piVar14 = (int *)((long)piVar14 + uVar18);
              } while (param_4 + 1 != (int)lVar16);
              if (iVar12 == 0) goto LAB_0018d970;
              iVar3 = 0;
              if (iVar12 != 0) {
                iVar3 = iVar13 / iVar12;
              }
              iVar13 = 0;
              if (iVar12 != 0) {
                iVar13 = iVar11 / iVar12;
              }
              if (iVar13 == 0 && iVar3 == 0) goto LAB_0018d970;
              uVar5 = MO_ComputeDirection();
              bVar9 = *(byte *)(lVar10 + uVar22) & 0x80 | (byte)(uVar5 >> 1);
            }
            *(byte *)(lVar10 + uVar22) = bVar9;
          }
          uVar22 = uVar22 + 1;
          uVar1 = uVar1 + 1;
          piVar19 = piVar19 + 1;
          piVar20 = piVar20 + 1;
        } while (uVar22 != param_2);
      }
      uVar21 = uVar21 + 1;
      local_70 = (int *)((long)local_70 + uVar18);
      local_78 = (int *)((long)local_78 + uVar18);
    } while (uVar21 != param_3);
  }
  if (lVar7 != 0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (lVar6 != 0) {
    Aerox_CoreAPI_Mem_Free();
    return;
  }
  return;
}


