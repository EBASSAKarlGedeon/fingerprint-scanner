
void readM_finger_mat8_from_buff(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  byte abStack_40 [8];
  long local_38;
  
  uVar13 = DAT_0026976c;
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  lVar8 = -((ulong)DAT_0026976c * 4 + 0xf & 0x7fffffff0);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  bVar1 = param_1[0xd];
  uVar14 = (ulong)bVar1;
  *(uint *)(param_2 + 0x10) = (uint)bVar1;
  if (bVar1 < 8) {
    uVar9 = 0xb;
  }
  else if ((int)uVar13 < (int)(uint)bVar1) {
    uVar9 = 0x6c;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x10);
    *(uint *)(param_2 + 0x14) = (uint)*(ushort *)(param_1 + 0xe);
    *(uint *)(param_2 + 0x18) = (uint)uVar3;
    param_2[0x1c] = param_1[0x12];
    cVar2 = param_1[0x13];
    param_2[0x1d] = cVar2;
    if (cVar2 == '>') {
      uVar9 = 2;
    }
    else {
      memcpy(abStack_40 + lVar8,param_1 + 0x20,uVar14 << 2);
      pbVar10 = abStack_40 + lVar8 + 3;
      puVar11 = (uint *)(param_3 + 8);
      do {
        bVar4 = pbVar10[-3];
        bVar5 = pbVar10[-2];
        uVar13 = (uint)bVar5;
        bVar1 = *pbVar10;
        *(byte *)((long)puVar11 + -7) = bVar4 & 1;
        bVar6 = pbVar10[-1];
        uVar12 = (uint)bVar6;
        *(byte *)(puVar11 + -2) = bVar4 >> 1;
        puVar11[-1] = (uint)bVar5;
        *puVar11 = (uint)bVar6;
        if ((bVar1 >> 5 & 1) != 0) {
          uVar13 = bVar5 | 0x100;
          puVar11[-1] = uVar13;
        }
        if ((bVar1 >> 4 & 1) != 0) {
          uVar12 = bVar6 | 0x100;
          *puVar11 = uVar12;
        }
        *(byte *)(puVar11 + 1) = bVar1 & 0x1f;
        *(byte *)((long)puVar11 + 5) = bVar1 >> 5 & 1;
        if ((char)bVar1 < '\0') {
          puVar11[-1] = -uVar13;
        }
        if ((bVar1 >> 6 & 1) != 0) {
          *puVar11 = -uVar12;
        }
        uVar14 = uVar14 - 1;
        pbVar10 = pbVar10 + 4;
        puVar11 = puVar11 + 0x2c;
      } while (uVar14 != 0);
      uVar9 = 0;
    }
  }
  if (*(long *)(lVar7 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


