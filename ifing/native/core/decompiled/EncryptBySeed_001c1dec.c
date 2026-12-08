
void EncryptBySeed(int param_1,long param_2,uint param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  undefined7 uVar7;
  bool bVar8;
  long lVar9;
  byte *pbVar10;
  byte bVar11;
  byte bVar12;
  ulong uVar13;
  ulong uVar14;
  byte bVar15;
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
    bVar11 = (&DAT_00126a40)[lVar9];
    if (param_1 == 0) {
      bVar12 = (&DAT_00126d40)[lVar9];
    }
    else {
      bVar12 = (&DAT_00126d40)[lVar9];
      cVar4 = '\0';
      if (bVar11 != 0) {
        cVar4 = (char)(param_1 / (int)(uint)bVar11);
      }
      cVar5 = '\0';
      if (bVar12 != 0) {
        cVar5 = (char)(param_1 / (int)(uint)bVar12);
      }
      bVar11 = bVar11 + ((char)param_1 - cVar4 * bVar11);
      bVar12 = bVar12 + ((char)param_1 - cVar5 * bVar12);
    }
    local_90[lVar9] = bVar11;
    local_a0[lVar9] = bVar12;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  uVar1 = param_3 & 0xf;
  if (-1 < (int)-param_3) {
    uVar1 = -(-param_3 & 0xf);
  }
  iVar2 = 0;
  if (uVar1 != 0) {
    iVar2 = 0x10 - uVar1;
  }
  *param_4 = param_3;
  *param_5 = iVar2 + param_3 + 4;
  memset(param_4 + 1,0,(long)(int)(iVar2 + param_3));
  if (0 < (int)param_3) {
    uVar13 = (ulong)param_3;
    uVar7 = CONCAT16(local_a0[7],
                     (uint6)CONCAT14(local_a0[6],(uint)CONCAT12(local_a0[5],(ushort)local_a0[4])));
    pbVar10 = local_a0;
    lVar9 = 0;
    uVar14 = 0x10;
    uVar18 = local_98;
    bVar15 = local_a0[3];
    bVar12 = local_a0[2];
    bVar11 = local_a0[1];
    do {
      bVar17 = *pbVar10;
      lVar3 = 0x10;
      if (uVar13 <= uVar14) {
        lVar3 = (long)(int)param_3;
      }
      local_80 = 0;
      uStack_78 = 0;
      __memcpy_chk(&local_80,param_2 + uVar14 + -0x10,lVar3,0x10);
      local_80 = CONCAT17((byte)((ulong)local_80 >> 0x38) ^ (byte)((uint7)uVar7 >> 0x30),
                          CONCAT16((byte)((ulong)local_80 >> 0x30) ^ (byte)((uint7)uVar7 >> 0x20),
                                   CONCAT15((byte)((ulong)local_80 >> 0x28) ^
                                            (byte)((uint7)uVar7 >> 0x10),
                                            CONCAT14((byte)((ulong)local_80 >> 0x20) ^ (byte)uVar7,
                                                     CONCAT13((byte)((ulong)local_80 >> 0x18) ^
                                                              bVar15,CONCAT12((byte)((ulong)local_80
                                                                                    >> 0x10) ^
                                                                              bVar12,CONCAT11((byte)
                                                  ((ulong)local_80 >> 8) ^ bVar11,
                                                  (byte)local_80 ^ bVar17)))))));
      uStack_78 = CONCAT17((byte)((ulong)uStack_78 >> 0x38) ^ (byte)((ulong)uVar18 >> 0x38),
                           CONCAT16((byte)((ulong)uStack_78 >> 0x30) ^ (byte)((ulong)uVar18 >> 0x30)
                                    ,CONCAT15((byte)((ulong)uStack_78 >> 0x28) ^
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
      SeedEncryption(&local_80,local_90,1);
      param_3 = param_3 - 0x10;
      bVar8 = uVar14 < uVar13;
      *(undefined8 *)((long)param_4 + (uVar14 - 4)) = uStack_78;
      *(undefined8 *)((long)param_4 + (uVar14 - 0xc)) = local_80;
      uVar16 = *(undefined4 *)((long)param_4 + (uVar14 - 8));
      bVar11 = *(byte *)((long)param_4 + (uVar14 - 0xb));
      bVar12 = *(byte *)((long)param_4 + (uVar14 - 10));
      bVar15 = *(byte *)((long)param_4 + (uVar14 - 9));
      uVar18 = *(undefined8 *)((long)param_4 + (uVar14 - 4));
      pbVar10 = (byte *)((long)param_4 + lVar9 + 4);
      uVar7 = CONCAT16((char)((uint)uVar16 >> 0x18),
                       (uint6)CONCAT14((char)((uint)uVar16 >> 0x10),
                                       (uint)CONCAT12((char)((uint)uVar16 >> 8),(ushort)(byte)uVar16
                                                     )));
      lVar9 = lVar9 + 0x10;
      uVar14 = uVar14 + 0x10;
    } while (bVar8);
  }
  uVar16 = 0;
  if (*param_5 < 1) {
    uVar16 = 0xffffff87;
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
}


