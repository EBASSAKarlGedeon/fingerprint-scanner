
void DecryptBySeed(int param_1,uint *param_2,uint param_3,long param_4,uint *param_5)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  undefined7 uVar7;
  uint uVar8;
  long lVar9;
  size_t __n;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  long lVar14;
  byte *pbVar15;
  undefined4 uVar16;
  byte bVar17;
  undefined8 uVar18;
  byte local_a0 [8];
  undefined8 local_98;
  byte local_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  lVar9 = 0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[6] = 0;
  local_90[7] = 0;
  local_90[8] = 0;
  local_90[9] = 0;
  local_90[10] = 0;
  local_90[0xb] = 0;
  local_90[0xc] = 0;
  local_90[0xd] = 0;
  local_90[0xe] = 0;
  local_90[0xf] = 0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_98 = 0;
  do {
    bVar10 = (&DAT_00126a40)[lVar9];
    if (param_1 == 0) {
      bVar11 = (&DAT_00126d40)[lVar9];
    }
    else {
      bVar11 = (&DAT_00126d40)[lVar9];
      cVar4 = '\0';
      if (bVar10 != 0) {
        cVar4 = (char)(param_1 / (int)(uint)bVar10);
      }
      cVar5 = '\0';
      if (bVar11 != 0) {
        cVar5 = (char)(param_1 / (int)(uint)bVar11);
      }
      bVar10 = bVar10 + ((char)param_1 - cVar4 * bVar10);
      bVar11 = bVar11 + ((char)param_1 - cVar5 * bVar11);
    }
    local_90[lVar9] = bVar10;
    local_a0[lVar9] = bVar11;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  uVar8 = *param_2;
  uVar2 = uVar8 & 0xf;
  *param_5 = uVar8;
  if (-1 < (int)-uVar8) {
    uVar2 = -(-uVar8 & 0xf);
  }
  iVar13 = 0;
  if (uVar2 != 0) {
    iVar13 = 0x10 - uVar2;
  }
  if ((int)param_3 < (int)(uVar8 + iVar13 + 4)) {
    uVar16 = 0xffffffff;
  }
  else {
    if (4 < (int)param_3) {
      iVar13 = 0;
      pbVar15 = local_a0;
      uVar7 = CONCAT16(local_a0[7],
                       (uint6)CONCAT14(local_a0[6],(uint)CONCAT12(local_a0[5],(ushort)local_a0[4])))
      ;
      lVar9 = 4;
      lVar14 = 0x10;
      uVar18 = local_98;
      bVar12 = local_a0[3];
      bVar11 = local_a0[2];
      bVar10 = local_a0[1];
      do {
        bVar17 = *pbVar15;
        uStack_78 = *(undefined8 *)((long)param_2 + lVar14 + -4);
        local_80 = *(undefined8 *)((long)param_2 + lVar14 + -0xc);
        pbVar15 = (byte *)((long)param_2 + lVar9);
        SeedEncryption(&local_80,local_90,0);
        __n = (size_t)(int)(iVar13 + *param_5);
        if (lVar14 <= (int)*param_5) {
          __n = 0x10;
        }
        local_80 = CONCAT17((byte)((ulong)local_80 >> 0x38) ^ (byte)((uint7)uVar7 >> 0x30),
                            CONCAT16((byte)((ulong)local_80 >> 0x30) ^ (byte)((uint7)uVar7 >> 0x20),
                                     CONCAT15((byte)((ulong)local_80 >> 0x28) ^
                                              (byte)((uint7)uVar7 >> 0x10),
                                              CONCAT14((byte)((ulong)local_80 >> 0x20) ^ (byte)uVar7
                                                       ,CONCAT13((byte)((ulong)local_80 >> 0x18) ^
                                                                 bVar12,CONCAT12((byte)((ulong)
                                                  local_80 >> 0x10) ^ bVar11,
                                                  CONCAT11((byte)((ulong)local_80 >> 8) ^ bVar10,
                                                           (byte)local_80 ^ bVar17)))))));
        uStack_78 = CONCAT17((byte)((ulong)uStack_78 >> 0x38) ^ (byte)((ulong)uVar18 >> 0x38),
                             CONCAT16((byte)((ulong)uStack_78 >> 0x30) ^
                                      (byte)((ulong)uVar18 >> 0x30),
                                      CONCAT15((byte)((ulong)uStack_78 >> 0x28) ^
                                               (byte)((ulong)uVar18 >> 0x28),
                                               CONCAT14((byte)((ulong)uStack_78 >> 0x20) ^
                                                        (byte)((ulong)uVar18 >> 0x20),
                                                        CONCAT13((byte)((ulong)uStack_78 >> 0x18) ^
                                                                 (byte)((ulong)uVar18 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uStack_78 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar18 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uStack_78 >> 8) ^ (byte)((ulong)uVar18 >> 8),
                                                  (byte)uStack_78 ^ (byte)uVar18)))))));
        memcpy((void *)(param_4 + lVar14 + -0x10),&local_80,__n);
        uVar16 = *(undefined4 *)((long)param_2 + lVar14 + -8);
        uVar1 = lVar14 + 4;
        bVar10 = *(byte *)((long)param_2 + lVar14 + -0xb);
        bVar11 = *(byte *)((long)param_2 + lVar14 + -10);
        lVar9 = lVar9 + 0x10;
        uVar7 = CONCAT16((char)((uint)uVar16 >> 0x18),
                         (uint6)CONCAT14((char)((uint)uVar16 >> 0x10),
                                         (uint)CONCAT12((char)((uint)uVar16 >> 8),
                                                        (ushort)(byte)uVar16)));
        bVar12 = *(byte *)((long)param_2 + lVar14 + -9);
        uVar18 = *(undefined8 *)((long)param_2 + lVar14 + -4);
        lVar14 = lVar14 + 0x10;
        iVar13 = iVar13 + -0x10;
      } while (uVar1 < param_3);
      uVar8 = *param_5;
    }
    uVar16 = 0;
  }
  uVar3 = 0xffffff87;
  if (0 < (int)uVar8) {
    uVar3 = uVar16;
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


