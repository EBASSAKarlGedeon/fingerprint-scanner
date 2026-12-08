
void SeedEncRoundKey(uint *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  iVar12 = *(int *)((long)param_2 + 4);
  iVar13 = (int)param_2[1];
  uVar11 = *param_2;
  uVar5 = *param_2;
  iVar14 = *(int *)((long)param_2 + 0xc);
  uVar6 = param_2[1];
  uVar1 = iVar13 + (int)uVar11 + 0x61c88647;
  uVar2 = (iVar12 - iVar14) + 0x9e3779b9;
  *param_1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
             *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar11 = CONCAT44((int)uVar11,iVar12);
  iVar12 = (int)(uVar5 >> 8);
  uVar1 = iVar13 + -0x3c6ef373 + iVar12;
  param_1[1] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar15 = (int)(uVar11 >> 8);
  uVar2 = (iVar15 - iVar14) + 0x3c6ef373;
  param_1[2] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = CONCAT44(iVar13,iVar14);
  iVar13 = (int)(uVar3 >> 0x18);
  uVar1 = iVar13 + iVar12 + 0x8722191a;
  param_1[3] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar14 = (int)(uVar6 >> 0x18);
  uVar2 = (iVar15 - iVar14) + 0x78dde6e6;
  param_1[4] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = (uVar11 >> 8) << 0x20 | uVar5 >> 8 & 0xffffffff;
  uVar11 = (uVar5 >> 8) << 0x20 | uVar11 >> 8 & 0xffffffff;
  iVar12 = (int)(uVar4 >> 8);
  uVar1 = iVar13 + 0xe443234 + iVar12;
  param_1[5] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar15 = (int)(uVar11 >> 8);
  uVar2 = (iVar15 - iVar14) + 0xf1bbcdcc;
  param_1[6] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = (uVar3 >> 0x18) << 0x20 | uVar6 >> 0x18 & 0xffffffff;
  uVar3 = (uVar6 >> 0x18) << 0x20 | uVar3 >> 0x18 & 0xffffffff;
  iVar13 = (int)(uVar5 >> 0x18);
  uVar1 = iVar13 + iVar12 + 0x1c886467;
  param_1[7] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar12 = (int)(uVar3 >> 0x18);
  uVar2 = (iVar15 - iVar12) + 0xe3779b99;
  param_1[8] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = (uVar11 >> 8) << 0x20 | uVar4 >> 8 & 0xffffffff;
  uVar11 = (uVar4 >> 8) << 0x20 | uVar11 >> 8 & 0xffffffff;
  iVar14 = (int)(uVar6 >> 8);
  uVar1 = iVar13 + 0x3910c8cd + iVar14;
  param_1[9] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar13 = (int)(uVar11 >> 8);
  uVar2 = (iVar13 - iVar12) + 0xc6ef3733;
  param_1[10] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
                *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
                *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
                *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar4 = (uVar5 >> 0x18) << 0x20 | uVar3 >> 0x18 & 0xffffffff;
  uVar3 = (uVar3 >> 0x18) << 0x20 | uVar5 >> 0x18 & 0xffffffff;
  iVar12 = (int)(uVar4 >> 0x18);
  uVar1 = iVar12 + iVar14 + 0x72219199;
  param_1[0xb] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar14 = (int)(uVar3 >> 0x18);
  uVar2 = (iVar13 - iVar14) + 0x8dde6e67;
  param_1[0xc] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = (uVar11 >> 8) << 0x20 | uVar6 >> 8 & 0xffffffff;
  uVar11 = (uVar6 >> 8) << 0x20 | uVar11 >> 8 & 0xffffffff;
  iVar13 = (int)(uVar5 >> 8);
  uVar1 = iVar12 + -0x1bbcdccf + iVar13;
  param_1[0xd] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar12 = (int)(uVar11 >> 8);
  uVar2 = (iVar12 - iVar14) + 0x1bbcdccf;
  param_1[0xe] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = (uVar4 >> 0x18) << 0x20 | uVar3 >> 0x18 & 0xffffffff;
  uVar7 = (uVar3 >> 0x18) << 0x20 | uVar4 >> 0x18 & 0xffffffff;
  iVar14 = (int)(uVar6 >> 0x18);
  uVar1 = iVar14 + iVar13 + 0xc8864662;
  param_1[0xf] = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar13 = (int)(uVar7 >> 0x18);
  uVar2 = (iVar12 - iVar13) + 0x3779b99e;
  param_1[0x10] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar8 = (uVar11 >> 8) << 0x20 | uVar5 >> 8 & 0xffffffff;
  uVar11 = (uVar5 >> 8) << 0x20 | uVar11 >> 8 & 0xffffffff;
  iVar12 = (int)(uVar8 >> 8);
  uVar1 = iVar14 + -0x6ef3733c + iVar12;
  param_1[0x11] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar14 = (int)(uVar11 >> 8);
  uVar2 = (iVar14 - iVar13) + 0x6ef3733c;
  param_1[0x12] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = (uVar6 >> 0x18) << 0x20 | uVar7 >> 0x18 & 0xffffffff;
  uVar6 = (uVar7 >> 0x18) << 0x20 | uVar6 >> 0x18 & 0xffffffff;
  iVar13 = (int)(uVar5 >> 0x18);
  uVar1 = iVar13 + iVar12 + 0x22191988;
  param_1[0x13] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar12 = (int)(uVar6 >> 0x18);
  uVar2 = (iVar14 - iVar12) + 0xdde6e678;
  param_1[0x14] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar7 = (uVar11 >> 8) << 0x20 | uVar8 >> 8 & 0xffffffff;
  uVar11 = (uVar8 >> 8) << 0x20 | uVar11 >> 8 & 0xffffffff;
  iVar14 = (int)(uVar7 >> 8);
  uVar1 = iVar13 + 0x4432330f + iVar14;
  param_1[0x15] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar13 = (int)(uVar11 >> 8);
  uVar2 = (iVar13 - iVar12) + 0xbbcdccf1;
  param_1[0x16] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar8 = (uVar5 >> 0x18) << 0x20 | uVar6 >> 0x18 & 0xffffffff;
  uVar5 = (uVar6 >> 0x18) << 0x20 | uVar5 >> 0x18 & 0xffffffff;
  iVar12 = (int)(uVar8 >> 0x18);
  uVar1 = iVar12 + iVar14 + 0x8864661d;
  param_1[0x17] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar14 = (int)(uVar5 >> 0x18);
  uVar2 = (iVar13 - iVar14) + 0x779b99e3;
  param_1[0x18] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar6 = (uVar11 >> 8) << 0x20 | uVar7 >> 8 & 0xffffffff;
  uVar11 = (uVar7 >> 8) << 0x20 | uVar11 >> 8 & 0xffffffff;
  iVar13 = (int)(uVar6 >> 8);
  uVar1 = iVar12 + 0x10c8cc3a + iVar13;
  param_1[0x19] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  iVar12 = (int)(uVar11 >> 8);
  uVar2 = (iVar12 - iVar14) + 0xef3733c6;
  uVar9 = (uint)(((uVar8 >> 0x18) << 0x20) >> 0x18) | (ushort)(uVar3 >> 0x18) & 0xff;
  param_1[0x1a] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar10 = (uint)(((uVar5 >> 0x18) << 0x20) >> 0x18) | (ushort)(uVar4 >> 0x18) & 0xff;
  uVar1 = uVar9 + iVar13 + 0x21919873;
  param_1[0x1b] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar2 = (iVar12 - uVar10) + 0xde6e678d;
  param_1[0x1c] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar1 = uVar9 + 0x432330e5 +
          ((uint)(((uVar11 >> 8) << 0x20) >> 8) | (uint)(uVar6 >> 0x10) & 0xffffff);
  param_1[0x1d] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar2 = (((uint)(((uVar6 >> 8) << 0x20) >> 8) | (uint)(uVar11 >> 0x10) & 0xffffff) - uVar10) +
          0xbcdccf1b;
  param_1[0x1e] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  param_1[0x1f] =
       *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
       *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
       *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  return;
}


