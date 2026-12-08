
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c3108(uint *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  
  if ((DAT_00270334 & 1) == 0) {
    lVar12 = 0;
    uVar13 = 1;
    DAT_0027036f = 0;
    do {
      (&DAT_00270468)[lVar12] = (char)uVar13;
      (&DAT_00270368)[uVar13 & 0xff] = (char)lVar12;
      lVar12 = lVar12 + 1;
      uVar13 = (ulong)((uint)(int)(char)uVar13 >> 7 & 0x1b ^ (uint)uVar13 << 1 ^ (uint)uVar13);
    } while (lVar12 != 0x100);
    DAT_00270369 = 0;
    uRam0000000000270348 = _UNK_00126f08;
    _DAT_00270340 = _DAT_00126f00;
    uRam0000000000270358 = _UNK_00126f98;
    _DAT_00270350 = _DAT_00126f90;
    lVar12 = 1;
    DAT_00270360 = DAT_0012bf68;
    DAT_00270568 = 99;
    DAT_002706cb = 0;
    do {
      bVar5 = (&DAT_00270468)[(ulong)~(uint)(byte)(&DAT_00270368)[lVar12] & 0xff];
      uVar15 = (uint)bVar5;
      uVar13 = (ulong)(((uint)(bVar5 >> 7) | (uint)bVar5 << 1) ^ ((uint)(bVar5 >> 4) | uVar15 << 4)
                       ^ uVar15 ^ ((uint)(bVar5 >> 6) | (uint)bVar5 << 2) ^
                      ((uint)(bVar5 >> 5) | uVar15 << 3)) & 0xff ^ 99;
      (&DAT_00270568)[lVar12] = (char)uVar13;
      (&DAT_00270668)[uVar13] = (char)lVar12;
      bVar11 = DAT_00270376;
      bVar10 = DAT_00270375;
      bVar9 = DAT_00270373;
      bVar8 = DAT_00270371;
      bVar7 = DAT_0027036b;
      bVar5 = DAT_0027036a;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x100);
    pbVar16 = &DAT_00270668;
    lVar12 = 0;
    pbVar14 = &DAT_00270568;
    do {
      bVar3 = *pbVar14;
      uVar17 = (uint)bVar3;
      uVar15 = (uint)bVar3;
      uVar18 = (uint)bVar3;
      *(uint *)((long)&DAT_0026d334 + lVar12) = uVar18;
      *(uint *)((long)&DAT_0026d734 + lVar12) = uVar17 << 8;
      *(uint *)((long)&DAT_0026db34 + lVar12) = uVar15 << 0x10;
      *(uint *)((long)&DAT_0026df34 + lVar12) = uVar18 << 0x18;
      if (uVar18 == 0) {
        uVar18 = 0;
      }
      else {
        bVar3 = (&DAT_00270468)[((uint)(byte)(&DAT_00270368)[uVar18] + (uint)bVar5) % 0xff];
        uVar18 = (uint)(byte)(&DAT_00270468)
                             [((uint)(byte)(&DAT_00270368)[uVar18] + (uint)bVar7) % 0xff];
      }
      uVar17 = (uint)bVar3 | uVar18 << 0x18 | uVar17 << 8;
      uVar6 = uVar17 | uVar15 << 0x10;
      *(uint *)((long)&DAT_0026c334 + lVar12) = uVar6;
      *(uint *)((long)&DAT_0026c734 + lVar12) = uVar18 | uVar6 << 8;
      bVar4 = *pbVar16;
      *(uint *)((long)&DAT_0026cf34 + lVar12) = uVar6 >> 8 | (uint)bVar3 << 0x18;
      uVar15 = (uint)bVar4;
      *(uint *)((long)&DAT_0026cb34 + lVar12) = uVar6 >> 0x10 | uVar17 << 0x10;
      *(uint *)((long)&DAT_0026f334 + lVar12) = (uint)bVar4;
      *(uint *)((long)&DAT_0026f734 + lVar12) = uVar15 << 8;
      *(uint *)((long)&DAT_0026fb34 + lVar12) = (uint)bVar4 << 0x10;
      *(uint *)((long)&DAT_0026ff34 + lVar12) = (uint)bVar4 << 0x18;
      if (bVar4 == 0) {
        uVar17 = 0;
      }
      else {
        bVar3 = (&DAT_00270368)[bVar4];
        uVar15 = (uint)CONCAT12((&DAT_00270468)[((uint)bVar3 + (uint)bVar10) % 0xff],
                                CONCAT11((&DAT_00270468)[((uint)bVar3 + (uint)bVar8) % 0xff],
                                         (&DAT_00270468)[((uint)bVar3 + (uint)bVar11) % 0xff]));
        uVar17 = (uint)(byte)(&DAT_00270468)[((uint)bVar3 + (uint)bVar9) % 0xff];
      }
      uVar18 = uVar15 | uVar17 << 0x18;
      lVar2 = lVar12 + 4;
      pbVar16 = pbVar16 + 1;
      *(uint *)((long)&DAT_0026e734 + lVar12) = uVar17 | uVar15 << 8;
      *(uint *)((long)&DAT_0026e334 + lVar12) = uVar18;
      *(uint *)((long)&DAT_0026eb34 + lVar12) = uVar18 >> 0x10 | uVar15 << 0x10;
      *(uint *)((long)&DAT_0026ef34 + lVar12) = uVar18 >> 8 | uVar15 << 0x18;
      lVar12 = lVar2;
      pbVar14 = pbVar14 + 1;
    } while (lVar2 != 0x400);
    DAT_00270334 = 1;
  }
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  uVar15 = param_1[3];
  param_3[3] = uVar15;
  if (param_2 == 8) {
    lVar12 = 0;
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    uVar15 = param_1[7];
    param_3[7] = uVar15;
    do {
      puVar1 = (uint *)((long)&DAT_00270340 + lVar12);
      lVar12 = lVar12 + 4;
      uVar15 = (&DAT_0026d734)[uVar15 >> 0x10 & 0xff] ^ (&DAT_0026d334)[uVar15 >> 8 & 0xff] ^
               (&DAT_0026db34)[uVar15 >> 0x18] ^ (&DAT_0026df34)[uVar15 & 0xff] ^ *puVar1 ^ *param_3
      ;
      uVar17 = param_3[1] ^ uVar15;
      param_3[8] = uVar15;
      param_3[9] = uVar17;
      uVar17 = param_3[2] ^ uVar17;
      uVar15 = param_3[3] ^ uVar17;
      param_3[10] = uVar17;
      param_3[0xb] = uVar15;
      uVar15 = (&DAT_0026d334)[uVar15 & 0xff] ^ param_3[4] ^ (&DAT_0026d734)[uVar15 >> 8 & 0xff] ^
               (&DAT_0026db34)[uVar15 >> 0x10 & 0xff] ^ (&DAT_0026df34)[uVar15 >> 0x18];
      uVar17 = uVar15 ^ param_3[5];
      param_3[0xc] = uVar15;
      param_3[0xd] = uVar17;
      uVar17 = param_3[6] ^ uVar17;
      uVar15 = param_3[7] ^ uVar17;
      param_3[0xe] = uVar17;
      param_3[0xf] = uVar15;
      param_3 = param_3 + 8;
    } while (lVar12 != 0x1c);
  }
  else if (param_2 == 6) {
    lVar12 = 0;
    param_3[4] = param_1[4];
    uVar15 = param_1[5];
    param_3[5] = uVar15;
    do {
      puVar1 = (uint *)((long)&DAT_00270340 + lVar12);
      lVar12 = lVar12 + 4;
      uVar15 = (&DAT_0026d734)[uVar15 >> 0x10 & 0xff] ^ (&DAT_0026d334)[uVar15 >> 8 & 0xff] ^
               (&DAT_0026db34)[uVar15 >> 0x18] ^ (&DAT_0026df34)[uVar15 & 0xff] ^ *puVar1 ^ *param_3
      ;
      uVar17 = param_3[1] ^ uVar15;
      param_3[6] = uVar15;
      param_3[7] = uVar17;
      uVar17 = param_3[2] ^ uVar17;
      uVar18 = param_3[3] ^ uVar17;
      param_3[8] = uVar17;
      param_3[9] = uVar18;
      uVar18 = param_3[4] ^ uVar18;
      uVar15 = param_3[5] ^ uVar18;
      param_3[10] = uVar18;
      param_3[0xb] = uVar15;
      param_3 = param_3 + 6;
    } while (lVar12 != 0x20);
  }
  else if (param_2 == 4) {
    lVar12 = 0;
    do {
      puVar1 = (uint *)((long)&DAT_00270340 + lVar12);
      lVar12 = lVar12 + 4;
      uVar15 = (&DAT_0026d734)[uVar15 >> 0x10 & 0xff] ^ (&DAT_0026d334)[uVar15 >> 8 & 0xff] ^
               (&DAT_0026db34)[uVar15 >> 0x18] ^ (&DAT_0026df34)[uVar15 & 0xff] ^ *puVar1 ^ *param_3
      ;
      uVar17 = param_3[1] ^ uVar15;
      param_3[4] = uVar15;
      param_3[5] = uVar17;
      uVar17 = param_3[2] ^ uVar17;
      uVar15 = param_3[3] ^ uVar17;
      param_3[6] = uVar17;
      param_3[7] = uVar15;
      param_3 = param_3 + 4;
    } while (lVar12 != 0x28);
  }
  return;
}


