
undefined8 OCTAPI_Del_Minutiae(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar7 = tpidr_el0;
  lVar9 = *(long *)(lVar7 + 0x28);
  uVar10 = 0xffffffff;
  if (((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) && (-1 < (int)param_3)) {
    uVar2 = *param_1;
    uVar13 = *(undefined8 *)(param_1 + 4);
    uVar12 = *(undefined8 *)(param_1 + 2);
    uVar5 = (uint)(*(byte *)((long)param_1 + 0x21) >> 4) | (uint)*(byte *)(param_1 + 8) << 4;
    uVar10 = *(undefined8 *)(param_1 + 6);
    if (param_3 < uVar5) {
      puVar11 = (undefined4 *)((long)param_1 + 0x22);
      iVar8 = 0x22;
      uVar6 = uVar5;
      do {
        if (param_3 != 0) {
          lVar1 = (long)iVar8;
          uVar3 = *puVar11;
          iVar8 = iVar8 + 5;
          *(undefined1 *)((undefined4 *)((long)param_2 + lVar1) + 1) = *(undefined1 *)(puVar11 + 1);
          *(undefined4 *)((long)param_2 + lVar1) = uVar3;
        }
        uVar6 = uVar6 - 1;
        puVar11 = (undefined4 *)((long)puVar11 + 5);
        param_3 = param_3 - 1;
      } while (uVar6 != 0);
      lVar1 = (long)iVar8 + 2;
      uVar4 = *(ushort *)
               ((long)param_1 +
               ((ulong)(*(byte *)((long)param_1 + 0x21) >> 4) | (ulong)*(byte *)(param_1 + 8) << 4)
               * 5 + 0x24);
      *(undefined2 *)((long)param_2 + (long)iVar8) =
           *(undefined2 *)((long)param_1 + (ulong)(uVar5 * 5) + 0x22);
      uVar6 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
      memcpy((void *)((long)param_2 + lVar1),(void *)((long)param_1 + (ulong)(uVar5 * 5) + 0x24),
             (ulong)uVar6);
      iVar8 = uVar6 + (int)lVar1;
      *(char *)((long)param_2 + 7) = (char)iVar8;
      *param_2 = uVar2;
      *(char *)(param_2 + 1) = (char)((uint)iVar8 >> 0x18);
      *(char *)((long)param_2 + 6) = (char)((uint)iVar8 >> 8);
      *(char *)((long)param_2 + 5) = (char)((uint)iVar8 >> 0x10);
      *(undefined8 *)(param_2 + 4) = uVar13;
      *(undefined8 *)(param_2 + 2) = uVar12;
      *(undefined8 *)(param_2 + 6) = uVar10;
      *(char *)(param_2 + 8) = (char)(uVar5 - 1 >> 4);
      *(char *)((long)param_2 + 0x21) = (char)(uVar5 - 1) * '\x10';
      Get_OCT_FeatureSortByX(param_2);
      uVar10 = 0;
    }
    else {
      uVar10 = 0xffffffff;
    }
  }
  if (*(long *)(lVar7 + 0x28) == lVar9) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


