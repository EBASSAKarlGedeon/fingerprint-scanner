
void getc_marker_wsq(ushort *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  ushort uVar4;
  undefined *puVar5;
  ushort local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = getc_ushort(local_3c,param_3,param_4);
  if ((int)uVar2 != 0) goto LAB_001a9dd4;
  uVar3 = (uint)local_3c[0];
  if (param_2 < 0xffa0) {
    if (param_2 == 2) {
      uVar3 = uVar3 + 0x5e;
      uVar4 = (ushort)uVar3;
      if ((6 < (uVar3 & 0xffff)) || ((0x5dU >> (ulong)(uVar3 & 0x1f) & 1) == 0)) {
        fwrite("ERROR : getc_marker_wsq : No SOF, Table, or comment markers.\n",0x3d,1,
               (FILE *)(PTR___sF_00226a78 + 0x130));
        uVar2 = 0xffffffa7;
        goto LAB_001a9dd4;
      }
      puVar5 = &DAT_0014db3c;
    }
    else {
      if (param_2 != 4) {
LAB_001a9e94:
        fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                "ERROR : getc_marker_wsq : Invalid marker -> {%4X}\n");
        uVar2 = 0xffffffa3;
        goto LAB_001a9dd4;
      }
      uVar3 = uVar3 + 0x5d;
      uVar4 = (ushort)uVar3;
      if ((5 < (uVar3 & 0xffff)) || ((0x2fU >> (ulong)(uVar3 & 0x1f) & 1) == 0)) {
        fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                "ERROR : getc_marker_wsq : No SOB, Table, or comment markers.{%04X}\n");
        uVar2 = 0xffffffa6;
        goto LAB_001a9dd4;
      }
      puVar5 = &DAT_0014db4c;
    }
    local_3c[0] = *(ushort *)(puVar5 + (ulong)uVar4 * 2);
  }
  else if (param_2 == 0xffff) {
    if (((uVar3 ^ 0xffffffff) & 0xff00) != 0) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
              "ERROR : getc_marker_wsq : no marker found {%04X}\n");
      uVar2 = 0xffffffa5;
      goto LAB_001a9dd4;
    }
    if ((uVar3 + 0x57 & 0xffff) < 0xfff7) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
              "ERROR : getc_marker_wsq : {%04X} not a valid marker\n");
      uVar2 = 0xffffffa4;
      goto LAB_001a9dd4;
    }
  }
  else {
    local_3c[0] = 0xffa0;
    if (param_2 != 0xffa0) goto LAB_001a9e94;
    if (uVar3 != 0xffa0) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
              "ERROR : getc_marker_wsq : No SOI marker. {%04X}\n");
      uVar2 = 0xffffffa8;
      goto LAB_001a9dd4;
    }
  }
  uVar2 = 0;
  *param_1 = local_3c[0];
LAB_001a9dd4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


