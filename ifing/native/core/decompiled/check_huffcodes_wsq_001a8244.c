
undefined8 check_huffcodes_wsq(long param_1,uint param_2)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  undefined *puVar4;
  ulong uVar5;
  int iVar6;
  
  puVar4 = PTR___sF_00226a78;
  if (0 < (int)param_2) {
    uVar5 = 0;
    do {
      psVar1 = (short *)(param_1 + uVar5 * 8);
      sVar3 = *psVar1;
      if (sVar3 < 1) {
LAB_001a82a4:
        fwrite("WARNING: A code in the hufftable contains an ",0x2d,1,
               (FILE *)(PTR___sF_00226a78 + 0x130));
        fwrite("all 1\'s code.\n         This image may still be ",0x2f,1,(FILE *)(puVar4 + 0x130));
        fwrite("decodable.\n         It is not compliant with ",0x2d,1,(FILE *)(puVar4 + 0x130));
        fwrite("the WSQ specification.\n",0x17,1,(FILE *)(puVar4 + 0x130));
        return 0xffffffff;
      }
      iVar6 = 1;
      do {
        uVar2 = *(uint *)(psVar1 + 2) & 1 << (ulong)(iVar6 - 1U & 0x1f);
        if (sVar3 <= iVar6) break;
        iVar6 = iVar6 + 1;
      } while (uVar2 != 0);
      if (uVar2 != 0) goto LAB_001a82a4;
      uVar5 = uVar5 + 1;
    } while (uVar5 != param_2);
  }
  return 0;
}


