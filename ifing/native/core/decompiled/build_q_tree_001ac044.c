
void build_q_tree(undefined4 *param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined *puVar10;
  bool bVar11;
  ulong uVar12;
  
  q_tree16(param_2,3,param_1[0x56],param_1[0x57],param_1[0x54],param_1[0x55],0,0);
  q_tree16(param_2,0x13,param_1[0x1a],param_1[0x1b],param_1[0x18],param_1[0x19],0,1);
  q_tree16(param_2,0x30,param_1[2],param_1[3],*param_1,param_1[1],0,0);
  q_tree16(param_2,0x23,param_1[0x20],param_1[0x21],param_1[0x1e],param_1[0x1f],1,0);
  uVar2 = param_1[0x74];
  sVar5 = *(short *)(param_1 + 0x72);
  sVar6 = *(short *)(param_1 + 0x73);
  sVar7 = (short)(uVar2 >> 1);
  bVar11 = (uVar2 & 1) != 0;
  uVar3 = param_1[0x75];
  sVar8 = (short)(uVar2 + 1 >> 1);
  *param_2 = sVar5;
  param_2[8] = sVar5;
  sVar1 = sVar7;
  if (bVar11) {
    sVar1 = sVar8;
  }
  sVar9 = (short)(uVar3 + 1 >> 1);
  if (bVar11) {
    sVar7 = sVar8 + -1;
  }
  sVar8 = (short)(uVar3 >> 1);
  param_2[6] = sVar7;
  param_2[0xe] = sVar7;
  sVar7 = sVar8;
  if ((uVar3 & 1) != 0) {
    sVar8 = sVar9 + -1;
    sVar7 = sVar9;
  }
  param_2[1] = sVar6;
  param_2[5] = sVar6;
  param_2[2] = sVar1;
  param_2[10] = sVar1;
  param_2[4] = sVar1 + sVar5;
  param_2[7] = sVar7;
  param_2[0xb] = sVar8;
  puVar10 = PTR_debug_00226a70;
  param_2[0xf] = sVar8;
  param_2[0xc] = sVar1 + sVar5;
  iVar4 = *(int *)puVar10;
  param_2[3] = sVar7;
  param_2[9] = sVar7 + sVar6;
  param_2[0xd] = sVar7 + sVar6;
  puVar10 = PTR___sF_00226a78;
  if (iVar4 < 2) {
    return;
  }
  uVar12 = 0;
  param_2 = param_2 + 2;
  do {
    fprintf((FILE *)(puVar10 + 0x130),"t%d -> x = %d  y = %d : lx = %d  ly = %d\n",
            uVar12 & 0xffffffff,(long)param_2[-2],(long)param_2[-1],(long)*param_2,(long)param_2[1])
    ;
    uVar12 = uVar12 + 1;
    param_2 = param_2 + 4;
  } while (uVar12 != 0x3c);
  fwrite(&DAT_0012a131,2,1,(FILE *)(puVar10 + 0x130));
  return;
}


