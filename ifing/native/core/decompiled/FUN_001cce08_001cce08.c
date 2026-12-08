
void FUN_001cce08(uint *param_1,undefined8 *param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint3 uVar4;
  uint3 uVar5;
  undefined3 uVar6;
  byte bVar10;
  undefined8 uVar9;
  uint uVar11;
  undefined3 uVar12;
  byte bVar16;
  undefined8 uVar15;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uVar7;
  undefined7 uVar8;
  uint uVar13;
  undefined7 uVar14;
  
  uVar15 = param_2[1];
  uVar9 = *param_2;
  uVar19 = param_3[1];
  uVar18 = *param_3;
  uVar6 = CONCAT12((byte)((ulong)uVar18 >> 0x10) ^ (byte)((ulong)uVar9 >> 0x10),
                   CONCAT11((byte)((ulong)uVar18 >> 8) ^ (byte)((ulong)uVar9 >> 8),
                            (byte)uVar18 ^ (byte)uVar9));
  bVar10 = (byte)((ulong)uVar18 >> 0x18) ^ (byte)((ulong)uVar9 >> 0x18);
  uVar7 = CONCAT13(bVar10,uVar6);
  uVar8 = CONCAT16((byte)((ulong)uVar18 >> 0x30) ^ (byte)((ulong)uVar9 >> 0x30),
                   CONCAT15((byte)((ulong)uVar18 >> 0x28) ^ (byte)((ulong)uVar9 >> 0x28),
                            CONCAT14((byte)((ulong)uVar18 >> 0x20) ^ (byte)((ulong)uVar9 >> 0x20),
                                     uVar7)));
  uVar12 = CONCAT12((byte)((ulong)uVar19 >> 0x10) ^ (byte)((ulong)uVar15 >> 0x10),
                    CONCAT11((byte)((ulong)uVar19 >> 8) ^ (byte)((ulong)uVar15 >> 8),
                             (byte)uVar19 ^ (byte)uVar15));
  bVar16 = (byte)((ulong)uVar19 >> 0x18) ^ (byte)((ulong)uVar15 >> 0x18);
  uVar13 = CONCAT13(bVar16,uVar12);
  uVar14 = CONCAT16((byte)((ulong)uVar19 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                    CONCAT15((byte)((ulong)uVar19 >> 0x28) ^ (byte)((ulong)uVar15 >> 0x28),
                             CONCAT14((byte)((ulong)uVar19 >> 0x20) ^ (byte)((ulong)uVar15 >> 0x20),
                                      uVar13)));
  uVar11 = (uint)(CONCAT17((byte)((ulong)uVar18 >> 0x38) ^ (byte)((ulong)uVar9 >> 0x38),uVar8) >>
                 0x20);
  uVar17 = (uint)(CONCAT17((byte)((ulong)uVar19 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),uVar14) >>
                 0x20);
  uVar4 = CONCAT12((&DAT_0014ef20)[(ulong)(uVar11 >> 0x10) & 0xff],
                   CONCAT11((&DAT_0014ee20)[(ulong)(ushort)((uint7)uVar8 >> 0x28) & 0xff],
                            (&DAT_0014ed20)[(ulong)uVar11 & 0xff]));
  uVar1 = CONCAT13((&DAT_0014f020)[bVar10],
                   CONCAT12((&DAT_0014ef20)[(ulong)(uVar7 >> 0x10) & 0xff],
                            CONCAT11((&DAT_0014ee20)[(ulong)(ushort)((uint3)uVar6 >> 8) & 0xff],
                                     (&DAT_0014ed20)[(ulong)uVar7 & 0xff])));
  uVar2 = CONCAT13((&DAT_0014f020)[uVar11 >> 0x18],uVar4);
  uVar5 = CONCAT12((&DAT_0014ef20)[(ulong)(uVar17 >> 0x10) & 0xff],
                   CONCAT11((&DAT_0014ee20)[(ulong)(ushort)((uint7)uVar14 >> 0x28) & 0xff],
                            (&DAT_0014ed20)[(ulong)uVar17 & 0xff]));
  uVar3 = (uint)(byte)(&DAT_0014ee20)[(ulong)(ushort)((uint3)uVar12 >> 8) & 0xff] |
          (uint)(byte)(&DAT_0014f020)[bVar16] << 0x10 |
          (uint)(byte)(&DAT_0014ed20)[(ulong)uVar13 & 0xff] << 8 |
          (uint)(byte)(&DAT_0014ef20)[(ulong)(uVar13 >> 0x10) & 0xff] << 0x18;
  uVar13 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar7 = CONCAT13((&DAT_0014f020)[uVar17 >> 0x18],uVar5);
  uVar11 = (uVar7 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  uVar17 = uVar11 >> 0x10 | uVar11 << 0x10;
  uVar7 = uVar7 ^ uVar3;
  uVar11 = uVar13 ^ (((uVar3 ^ uVar2) & 0xff00ff00) >> 8 | ((uVar3 ^ uVar2) & 0xff00ff) << 8) ^
           uVar17;
  *param_1 = *param_4 ^ (((uVar11 ^ uVar7) & 0xff00ff00) >> 8 | ((uVar11 ^ uVar7) & 0xff00ff) << 8)
             ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  uVar13 = uVar13 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  param_1[1] = param_4[1] ^ uVar1 ^ (uVar7 >> 0x10 | uVar7 << 0x10) ^ uVar11;
  uVar7 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  uVar1 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
  param_1[2] = (uVar7 >> 0x10 | uVar7 << 0x10) ^ param_4[2] ^ (uVar11 >> 0x10 | uVar11 << 0x10) ^
               uVar17;
  param_1[3] = param_4[3] ^ uVar13 ^ uVar3 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  return;
}


