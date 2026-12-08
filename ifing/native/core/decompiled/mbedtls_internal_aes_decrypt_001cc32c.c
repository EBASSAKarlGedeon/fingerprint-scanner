
undefined8 mbedtls_internal_aes_decrypt(int *param_1,uint *param_2,undefined1 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  
  puVar23 = *(uint **)(param_1 + 2);
  iVar2 = *param_1 >> 1;
  uVar24 = *puVar23 ^ *param_2;
  uVar25 = puVar23[1] ^ param_2[1];
  puVar22 = puVar23 + 4;
  uVar26 = puVar23[2] ^ param_2[2];
  uVar21 = puVar23[3] ^ param_2[3];
  if (1 < iVar2) {
    uVar20 = iVar2 + 1;
    do {
      uVar20 = uVar20 - 1;
      uVar3 = (&DAT_00270898)[uVar24 & 0xff] ^ *puVar22 ^ (&DAT_00270c98)[uVar21 >> 8 & 0xff] ^
              (&DAT_00271098)[uVar26 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar25 >> 0x18];
      uVar4 = (&DAT_00270898)[uVar21 & 0xff] ^ puVar22[3] ^ (&DAT_00270c98)[uVar26 >> 8 & 0xff] ^
              (&DAT_00271098)[uVar25 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar24 >> 0x18];
      uVar5 = (&DAT_00270898)[uVar25 & 0xff] ^ puVar22[1] ^ (&DAT_00270c98)[uVar24 >> 8 & 0xff] ^
              (&DAT_00271098)[uVar21 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar26 >> 0x18];
      uVar21 = (&DAT_00270898)[uVar26 & 0xff] ^ puVar22[2] ^ (&DAT_00270c98)[uVar25 >> 8 & 0xff] ^
               (&DAT_00271098)[uVar24 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar21 >> 0x18];
      uVar24 = (&DAT_00270898)[uVar3 & 0xff] ^ puVar22[4] ^ (&DAT_00270c98)[uVar4 >> 8 & 0xff] ^
               (&DAT_00271098)[uVar21 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar5 >> 0x18];
      puVar1 = puVar22 + 6;
      puVar6 = puVar22 + 7;
      uVar25 = (&DAT_00270898)[uVar5 & 0xff] ^ puVar22[5] ^ (&DAT_00270c98)[uVar3 >> 8 & 0xff] ^
               (&DAT_00271098)[uVar4 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar21 >> 0x18];
      puVar22 = puVar22 + 8;
      uVar26 = (&DAT_00270898)[uVar21 & 0xff] ^ *puVar1 ^ (&DAT_00270c98)[uVar5 >> 8 & 0xff] ^
               (&DAT_00271098)[uVar3 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar4 >> 0x18];
      uVar21 = (&DAT_00270898)[uVar4 & 0xff] ^ *puVar6 ^ (&DAT_00270c98)[uVar21 >> 8 & 0xff] ^
               (&DAT_00271098)[uVar5 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar3 >> 0x18];
    } while (2 < uVar20);
    puVar22 = puVar23 + (ulong)(iVar2 - 2) * 8 + 0xc;
  }
  uVar20 = (&DAT_00270898)[uVar21 & 0xff] ^ puVar22[3] ^ (&DAT_00270c98)[uVar26 >> 8 & 0xff] ^
           (&DAT_00271098)[uVar25 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar24 >> 0x18];
  uVar3 = (&DAT_00270898)[uVar26 & 0xff] ^ puVar22[2] ^ (&DAT_00270c98)[uVar25 >> 8 & 0xff] ^
          (&DAT_00271098)[uVar24 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar21 >> 0x18];
  uVar4 = (&DAT_00270898)[uVar24 & 0xff] ^ *puVar22 ^ (&DAT_00270c98)[uVar21 >> 8 & 0xff] ^
          (&DAT_00271098)[uVar26 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar25 >> 0x18];
  uVar24 = (&DAT_00270898)[uVar25 & 0xff] ^ puVar22[1] ^ (&DAT_00270c98)[uVar24 >> 8 & 0xff] ^
           (&DAT_00271098)[uVar21 >> 0x10 & 0xff] ^ (&DAT_00271498)[uVar26 >> 0x18];
  bVar7 = (&DAT_00272898)[uVar3 >> 0x18];
  bVar8 = (&DAT_00272898)[(ulong)(uVar4 >> 8) & 0xff];
  bVar9 = (&DAT_00272898)[(ulong)uVar4 & 0xff];
  bVar10 = (&DAT_00272898)[(ulong)(uVar20 >> 0x10) & 0xff];
  uVar25 = puVar22[4];
  uVar21 = puVar22[5];
  bVar11 = (&DAT_00272898)[(ulong)uVar24 & 0xff];
  bVar12 = (&DAT_00272898)[(ulong)(uVar24 >> 8) & 0xff];
  bVar13 = (&DAT_00272898)[(ulong)(uVar24 >> 0x10) & 0xff];
  uVar24 = ((uint)(byte)(&DAT_00272898)[(ulong)(uVar20 >> 8) & 0xff] << 8 |
            (uint)(byte)(&DAT_00272898)[(ulong)(uVar3 >> 0x10) & 0xff] << 0x10 |
           (uint)(byte)(&DAT_00272898)[uVar24 >> 0x18] << 0x18) ^ uVar25 ^ bVar9;
  bVar14 = (&DAT_00272898)[(ulong)uVar3 & 0xff];
  bVar15 = (&DAT_00272898)[(ulong)(uVar4 >> 0x10) & 0xff];
  bVar16 = (&DAT_00272898)[uVar20 >> 0x18];
  bVar17 = (&DAT_00272898)[(ulong)uVar20 & 0xff];
  bVar18 = (&DAT_00272898)[(ulong)(uVar3 >> 8) & 0xff];
  bVar19 = (&DAT_00272898)[uVar4 >> 0x18];
  uVar26 = puVar22[6];
  uVar20 = puVar22[7];
  param_3[1] = (char)(uVar24 >> 8);
  *param_3 = (char)(uVar25 ^ bVar9);
  uVar25 = ((uint)bVar8 << 8 | (uint)bVar10 << 0x10 | (uint)bVar7 << 0x18) ^ uVar21 ^ bVar11;
  param_3[3] = (char)(uVar24 >> 0x18);
  param_3[2] = (char)(uVar24 >> 0x10);
  param_3[5] = (char)(uVar25 >> 8);
  param_3[4] = (char)(uVar21 ^ bVar11);
  uVar24 = ((uint)bVar12 << 8 | (uint)bVar15 << 0x10 | (uint)bVar16 << 0x18) ^ uVar26 ^ bVar14;
  param_3[7] = (char)(uVar25 >> 0x18);
  param_3[0xc] = (char)(uVar20 ^ bVar17);
  param_3[9] = (char)(uVar24 >> 8);
  param_3[6] = (char)(uVar25 >> 0x10);
  uVar25 = ((uint)bVar18 << 8 | (uint)bVar13 << 0x10 | (uint)bVar19 << 0x18) ^ uVar20 ^ bVar17;
  param_3[0xb] = (char)(uVar24 >> 0x18);
  param_3[8] = (char)(uVar26 ^ bVar14);
  param_3[10] = (char)(uVar24 >> 0x10);
  param_3[0xd] = (char)(uVar25 >> 8);
  param_3[0xe] = (char)(uVar25 >> 0x10);
  param_3[0xf] = (char)(uVar25 >> 0x18);
  return 0;
}


