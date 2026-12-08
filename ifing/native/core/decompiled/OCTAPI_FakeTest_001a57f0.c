
/* WARNING: Type propagation algorithm not settling */

void OCTAPI_FakeTest(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint local_237c [2];
  undefined1 auStack_2374 [2004];
  int local_1ba0 [250];
  int local_17b8 [1004];
  int local_808 [250];
  int local_420 [250];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  memset(auStack_2374,0,0x233c);
  local_237c[0] = 0;
  local_237c[1] = 0;
  Matching_Region(param_1,param_2,local_237c + 1,local_237c,auStack_2374,0);
  uVar7 = (ulong)local_237c[0];
  if ((int)local_237c[0] < 1) {
    uVar6 = 0;
  }
  else {
    uVar2 = 0;
    if (local_237c[0] != 0) {
      uVar2 = 1000 / local_237c[0];
    }
    iVar8 = 0;
    puVar9 = auStack_2374;
    do {
      uVar1 = *(int *)(puVar9 + 0x7d4) - *(int *)(puVar9 + 0x1b6c);
      uVar4 = -uVar1;
      if (-1 < (int)uVar1) {
        uVar4 = uVar1;
      }
      uVar10 = *(int *)(puVar9 + 0xbbc) - *(int *)(puVar9 + 0x1f54);
      uVar1 = -uVar10;
      if (-1 < (int)uVar10) {
        uVar1 = uVar10;
      }
      if ((uVar4 < 0x96) && (uVar1 < 0x96)) {
        uVar10 = (uint)(byte)PTR_edistTbl_v_00226a38[(ulong)uVar1 + (ulong)uVar4 * 0x96];
        if ((byte)PTR_edistTbl_v_00226a38[(ulong)uVar1 + (ulong)uVar4 * 0x96] < 7) {
LAB_001a5918:
          iVar8 = (int)((7 - uVar10) * uVar2) / 7 + iVar8;
        }
      }
      else {
        uVar10 = uVar4 / 0x96 + 1;
        if (uVar10 <= uVar1 / 0x96 + 1) {
          uVar10 = uVar1 / 0x96 + 1;
        }
        uVar3 = 0;
        if (uVar10 != 0) {
          uVar3 = uVar4 / uVar10;
        }
        uVar4 = 0;
        if (uVar10 != 0) {
          uVar4 = uVar1 / uVar10;
        }
        uVar10 = uVar10 * (byte)PTR_edistTbl_v_00226a38[(ulong)uVar4 + (ulong)uVar3 * 0x96];
        if ((int)uVar10 < 7) goto LAB_001a5918;
      }
      uVar7 = uVar7 - 1;
      puVar9 = puVar9 + 4;
    } while (uVar7 != 0);
    uVar6 = 0x6b;
    if (iVar8 < 0x2ef) {
      uVar6 = 0;
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


