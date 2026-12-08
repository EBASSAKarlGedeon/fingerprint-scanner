
void SeedDecrypt(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar2 = param_2[0x1f] ^ param_1[1];
  uVar1 = uVar2 + (param_2[0x1e] ^ *param_1);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ param_1[2];
  uVar4 = param_1[3] ^ uVar1 + uVar2;
  uVar2 = param_2[0x1d] ^ uVar4;
  uVar1 = uVar2 + (param_2[0x1c] ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar1 ^ *param_1;
  uVar6 = uVar1 + uVar2 ^ param_1[1];
  uVar2 = param_2[0x1b] ^ uVar6;
  uVar1 = uVar2 + (param_2[0x1a] ^ uVar5);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar4 = uVar1 + uVar2 ^ uVar4;
  uVar2 = param_2[0x19] ^ uVar4;
  uVar1 = uVar2 + (param_2[0x18] ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar1 ^ uVar5;
  uVar6 = uVar1 + uVar2 ^ uVar6;
  uVar2 = param_2[0x17] ^ uVar6;
  uVar1 = uVar2 + (param_2[0x16] ^ uVar5);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar4 = uVar1 + uVar2 ^ uVar4;
  uVar2 = param_2[0x15] ^ uVar4;
  uVar1 = uVar2 + (param_2[0x14] ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar1 ^ uVar5;
  uVar6 = uVar1 + uVar2 ^ uVar6;
  uVar2 = param_2[0x13] ^ uVar6;
  uVar1 = uVar2 + (param_2[0x12] ^ uVar5);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar4 = uVar1 + uVar2 ^ uVar4;
  uVar2 = param_2[0x11] ^ uVar4;
  uVar1 = uVar2 + (param_2[0x10] ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar1 ^ uVar5;
  uVar6 = uVar1 + uVar2 ^ uVar6;
  uVar2 = param_2[0xf] ^ uVar6;
  uVar1 = uVar2 + (param_2[0xe] ^ uVar5);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar4 = uVar1 + uVar2 ^ uVar4;
  uVar2 = param_2[0xd] ^ uVar4;
  uVar1 = uVar2 + (param_2[0xc] ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar1 ^ uVar5;
  uVar6 = uVar1 + uVar2 ^ uVar6;
  uVar2 = param_2[0xb] ^ uVar6;
  uVar1 = uVar2 + (param_2[10] ^ uVar5);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar4 = uVar1 + uVar2 ^ uVar4;
  uVar2 = param_2[9] ^ uVar4;
  uVar1 = uVar2 + (param_2[8] ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar1 ^ uVar5;
  uVar6 = uVar1 + uVar2 ^ uVar6;
  uVar2 = param_2[7] ^ uVar6;
  uVar1 = uVar2 + (param_2[6] ^ uVar5);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar4 = uVar1 + uVar2 ^ uVar4;
  uVar2 = param_2[5] ^ uVar4;
  uVar1 = uVar2 + (param_2[4] ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar5 = uVar1 ^ uVar5;
  uVar6 = uVar1 + uVar2 ^ uVar6;
  uVar2 = param_2[3] ^ uVar6;
  uVar1 = uVar2 + (param_2[2] ^ uVar5);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar3 = uVar1 ^ uVar3;
  uVar4 = uVar1 + uVar2 ^ uVar4;
  uVar2 = param_2[1] ^ uVar4;
  uVar1 = uVar2 + (*param_2 ^ uVar3);
  uVar1 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  uVar2 = uVar1 + uVar2;
  uVar2 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0014dbf0 + (ulong)(uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e3f0 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0014e7f0 + (ulong)(uVar2 >> 0x18) * 4);
  uVar1 = uVar2 + uVar1;
  uVar7 = *(uint *)(&DAT_0014dbf0 + (ulong)(uVar1 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_0014dff0 + (ulong)(uVar1 >> 8 & 0xff) * 4);
  uVar9 = *(uint *)(&DAT_0014e3f0 + (ulong)(uVar1 >> 0x10 & 0xff) * 4);
  uVar1 = *(uint *)(&DAT_0014e7f0 + (ulong)(uVar1 >> 0x18) * 4);
  *param_1 = uVar3;
  param_1[1] = uVar4;
  uVar1 = uVar8 ^ uVar7 ^ uVar9 ^ uVar1;
  param_1[2] = uVar1 ^ uVar5;
  param_1[3] = uVar1 + uVar2 ^ uVar6;
  return;
}


