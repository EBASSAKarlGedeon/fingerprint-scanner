
undefined8 mbedtls_aria_crypt_ecb(byte *param_1,uint *param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint3 uVar7;
  uint3 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulong uVar13;
  uint uVar14;
  
  uVar9 = *param_2;
  uVar14 = param_2[1];
  uVar11 = param_2[2];
  uVar10 = param_2[3];
  puVar12 = (uint *)(param_1 + 0x18);
  uVar13 = 2;
  while( true ) {
    uVar9 = puVar12[-5] ^ uVar9;
    uVar14 = puVar12[-4] ^ uVar14;
    uVar10 = puVar12[-2] ^ uVar10;
    uVar11 = puVar12[-3] ^ uVar11;
    uVar14 = CONCAT13((&DAT_0014f020)[uVar14 >> 0x18],
                      CONCAT12((&DAT_0014ef20)[(ulong)(uVar14 >> 0x10) & 0xff],
                               CONCAT11((&DAT_0014ee20)[(ulong)(uVar14 >> 8) & 0xff],
                                        (&DAT_0014ed20)[(ulong)uVar14 & 0xff])));
    uVar7 = CONCAT12((&DAT_0014ef20)[(ulong)(uVar10 >> 0x10) & 0xff],
                     CONCAT11((&DAT_0014ee20)[(ulong)(uVar10 >> 8) & 0xff],
                              (&DAT_0014ed20)[(ulong)uVar10 & 0xff]));
    uVar1 = (uint)(byte)(&DAT_0014ee20)[(ulong)(uVar11 >> 8) & 0xff] |
            (uint)(byte)(&DAT_0014f020)[uVar11 >> 0x18] << 0x10 |
            (uint)(byte)(&DAT_0014ed20)[(ulong)uVar11 & 0xff] << 8 |
            (uint)(byte)(&DAT_0014ef20)[(ulong)(uVar11 >> 0x10) & 0xff] << 0x18;
    uVar2 = CONCAT13((&DAT_0014f020)[uVar9 >> 0x18],
                     CONCAT12((&DAT_0014ef20)[(ulong)(uVar9 >> 0x10) & 0xff],
                              CONCAT11((&DAT_0014ee20)[(ulong)(uVar9 >> 8) & 0xff],
                                       (&DAT_0014ed20)[(ulong)uVar9 & 0xff])));
    uVar6 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar9 = CONCAT13((&DAT_0014f020)[uVar10 >> 0x18],uVar7);
    uVar10 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar11 = (uVar9 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar9 = uVar9 ^ uVar1;
    uVar14 = uVar10 ^ uVar3 ^
             ((uVar1 ^ uVar14) >> 8 & 0xff00ff | ((uVar1 ^ uVar14) & 0xff00ff) << 8);
    uVar10 = (uVar6 >> 8 & 0xff00ff | (uVar6 & 0xff00ff) << 8) ^ uVar10;
    uVar4 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
    uVar5 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    uVar11 = puVar12[-1] ^ uVar6 ^
             ((uVar14 ^ uVar9) >> 8 & 0xff00ff | ((uVar14 ^ uVar9) & 0xff00ff) << 8);
    uVar9 = *puVar12 ^ uVar2 ^ (uVar9 >> 0x10 | uVar9 << 0x10) ^ uVar14;
    uVar3 = puVar12[1] ^ (uVar4 >> 0x10 | uVar4 << 0x10) ^ (uVar14 >> 0x10 | uVar14 << 0x10) ^ uVar3
    ;
    uVar14 = puVar12[2] ^ (uVar5 >> 0x10 | uVar5 << 0x10) ^ uVar10 ^ uVar1;
    uVar7 = CONCAT12((&DAT_0014ed20)[(ulong)(uVar3 >> 0x10) & 0xff],
                     CONCAT11((&DAT_0014f020)[(ulong)(uVar3 >> 8) & 0xff],
                              (&DAT_0014ef20)[(ulong)uVar3 & 0xff]));
    uVar8 = CONCAT12((&DAT_0014ed20)[(ulong)(uVar14 >> 0x10) & 0xff],
                     CONCAT11((&DAT_0014f020)[(ulong)(uVar14 >> 8) & 0xff],
                              (&DAT_0014ef20)[(ulong)uVar14 & 0xff]));
    uVar1 = CONCAT13((&DAT_0014ee20)[uVar11 >> 0x18],
                     CONCAT12((&DAT_0014ed20)[(ulong)(uVar11 >> 0x10) & 0xff],
                              CONCAT11((&DAT_0014f020)[(ulong)(uVar11 >> 8) & 0xff],
                                       (&DAT_0014ef20)[(ulong)uVar11 & 0xff])));
    uVar2 = CONCAT13((&DAT_0014ee20)[uVar9 >> 0x18],
                     CONCAT12((&DAT_0014ed20)[(ulong)(uVar9 >> 0x10) & 0xff],
                              CONCAT11((&DAT_0014f020)[(ulong)(uVar9 >> 8) & 0xff],
                                       (&DAT_0014ef20)[(ulong)uVar9 & 0xff])));
    uVar9 = CONCAT13((&DAT_0014ee20)[uVar3 >> 0x18],uVar7);
    uVar10 = CONCAT13((&DAT_0014ee20)[uVar14 >> 0x18],uVar8);
    if (*param_1 <= uVar13) break;
    uVar4 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar14 = (uVar10 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar11 = uVar14 >> 0x10 | uVar14 << 0x10;
    puVar12 = puVar12 + 8;
    uVar13 = uVar13 + 2;
    uVar5 = uVar9 >> 8 & 0xff00ff | (uVar7 & 0xff00ff) << 8;
    uVar9 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar10 = uVar10 ^ uVar5;
    uVar3 = uVar4 ^ uVar11 ^ ((uVar5 ^ uVar2) >> 8 & 0xff00ff | ((uVar5 ^ uVar2) & 0xff00ff) << 8);
    uVar4 = (uVar9 >> 8 & 0xff00ff | (uVar9 & 0xff00ff) << 8) ^ uVar4;
    uVar2 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar14 = uVar1 ^ (uVar10 >> 0x10 | uVar10 << 0x10) ^ uVar3;
    uVar1 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    uVar9 = ((uVar3 ^ uVar10) >> 8 & 0xff00ff | ((uVar3 ^ uVar10) & 0xff00ff) << 8) ^ uVar9;
    uVar10 = uVar4 ^ uVar5 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
    uVar11 = (uVar2 >> 0x10 | uVar2 << 0x10) ^ (uVar3 >> 0x10 | uVar3 << 0x10) ^ uVar11;
  }
  uVar11 = puVar12[5];
  uVar14 = puVar12[6];
  uVar1 = puVar12[3] ^ uVar1;
  uVar2 = puVar12[4] ^ uVar2;
  *param_3 = (char)uVar1;
  uVar14 = uVar14 ^ uVar10;
  param_3[4] = (char)uVar2;
  param_3[1] = (char)(uVar1 >> 8);
  param_3[0xc] = (char)uVar14;
  param_3[2] = (char)(uVar1 >> 0x10);
  param_3[3] = (char)(uVar1 >> 0x18);
  param_3[5] = (char)(uVar2 >> 8);
  uVar11 = uVar11 ^ uVar9;
  param_3[6] = (char)(uVar2 >> 0x10);
  param_3[7] = (char)(uVar2 >> 0x18);
  param_3[9] = (char)(uVar11 >> 8);
  param_3[10] = (char)(uVar11 >> 0x10);
  param_3[0xb] = (char)(uVar11 >> 0x18);
  param_3[8] = (char)uVar11;
  param_3[0xd] = (char)(uVar14 >> 8);
  param_3[0xe] = (char)(uVar14 >> 0x10);
  param_3[0xf] = (char)(uVar14 >> 0x18);
  return 0;
}


