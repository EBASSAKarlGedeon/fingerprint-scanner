
void AES_Decrypt(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar5 = *param_1;
  uVar8 = param_1[1] ^ *param_2;
  uVar9 = param_1[2] ^ param_2[1];
  puVar7 = (uint *)(param_1 + 5);
  uVar11 = param_1[3] ^ param_2[2];
  uVar10 = param_1[4] ^ param_2[3];
  if (iVar5 != 4) {
    if (iVar5 != 6) {
      if (iVar5 != 8) goto LAB_001c52d8;
      uVar2 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
              (&DAT_0026eb34)[uVar11 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar9 >> 0x18] ^ param_1[5];
      uVar3 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar9 & 0xff] ^
              (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar11 >> 0x18] ^ param_1[6];
      uVar4 = (&DAT_0026e734)[uVar9 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar11 & 0xff] ^
              (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ param_1[7];
      uVar10 = (&DAT_0026e734)[uVar11 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
               (&DAT_0026eb34)[uVar9 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ param_1[8];
      uVar8 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar2 & 0xff] ^
              (&DAT_0026eb34)[uVar4 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar3 >> 0x18] ^ param_1[9];
      uVar9 = (&DAT_0026e734)[uVar2 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar3 & 0xff] ^
              (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar4 >> 0x18] ^ param_1[10];
      uVar11 = (&DAT_0026e734)[uVar3 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar4 & 0xff] ^
               (&DAT_0026eb34)[uVar2 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^
               param_1[0xb];
      uVar10 = (&DAT_0026e734)[uVar4 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
               (&DAT_0026eb34)[uVar3 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar2 >> 0x18] ^ param_1[0xc]
      ;
      puVar7 = (uint *)(param_1 + 0xd);
    }
    uVar2 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
            (&DAT_0026eb34)[uVar11 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar9 >> 0x18] ^ *puVar7;
    uVar3 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar9 & 0xff] ^
            (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar11 >> 0x18] ^ puVar7[1];
    uVar4 = (&DAT_0026e734)[uVar9 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar11 & 0xff] ^
            (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ puVar7[2];
    uVar10 = (&DAT_0026e734)[uVar11 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
             (&DAT_0026eb34)[uVar9 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[3];
    uVar8 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar2 & 0xff] ^
            (&DAT_0026eb34)[uVar4 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar3 >> 0x18] ^ puVar7[4];
    puVar1 = puVar7 + 6;
    puVar6 = puVar7 + 7;
    uVar9 = (&DAT_0026e734)[uVar2 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar3 & 0xff] ^
            (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar4 >> 0x18] ^ puVar7[5];
    puVar7 = puVar7 + 8;
    uVar11 = (&DAT_0026e734)[uVar3 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar4 & 0xff] ^
             (&DAT_0026eb34)[uVar2 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ *puVar1;
    uVar10 = (&DAT_0026e734)[uVar4 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
             (&DAT_0026eb34)[uVar3 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar2 >> 0x18] ^ *puVar6;
  }
  uVar2 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar11 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar9 >> 0x18] ^ *puVar7;
  uVar3 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar9 & 0xff] ^
          (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar11 >> 0x18] ^ puVar7[1];
  uVar4 = (&DAT_0026e734)[uVar9 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar11 & 0xff] ^
          (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ puVar7[2];
  uVar8 = (&DAT_0026e734)[uVar11 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
          (&DAT_0026eb34)[uVar9 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[3];
  uVar9 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar2 & 0xff] ^
          (&DAT_0026eb34)[uVar4 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar3 >> 0x18] ^ puVar7[4];
  uVar11 = (&DAT_0026e734)[uVar2 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar3 & 0xff] ^
           (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar4 >> 0x18] ^ puVar7[5];
  uVar10 = (&DAT_0026e734)[uVar3 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar4 & 0xff] ^
           (&DAT_0026eb34)[uVar2 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[6];
  uVar8 = (&DAT_0026e734)[uVar4 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar3 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar2 >> 0x18] ^ puVar7[7];
  uVar2 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar9 & 0xff] ^
          (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar11 >> 0x18] ^ puVar7[8];
  uVar3 = (&DAT_0026e734)[uVar9 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar11 & 0xff] ^
          (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ puVar7[9];
  uVar4 = (&DAT_0026e734)[uVar11 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
          (&DAT_0026eb34)[uVar9 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[10];
  uVar8 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar11 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar9 >> 0x18] ^ puVar7[0xb];
  uVar9 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar2 & 0xff] ^
          (&DAT_0026eb34)[uVar4 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar3 >> 0x18] ^ puVar7[0xc];
  uVar11 = (&DAT_0026e734)[uVar2 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar3 & 0xff] ^
           (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar4 >> 0x18] ^ puVar7[0xd];
  uVar10 = (&DAT_0026e734)[uVar3 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar4 & 0xff] ^
           (&DAT_0026eb34)[uVar2 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[0xe];
  uVar8 = (&DAT_0026e734)[uVar4 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar3 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar2 >> 0x18] ^ puVar7[0xf];
  uVar2 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar9 & 0xff] ^
          (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar11 >> 0x18] ^ puVar7[0x10];
  uVar3 = (&DAT_0026e734)[uVar9 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar11 & 0xff] ^
          (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ puVar7[0x11];
  uVar4 = (&DAT_0026e734)[uVar11 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
          (&DAT_0026eb34)[uVar9 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[0x12];
  uVar8 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar11 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar9 >> 0x18] ^ puVar7[0x13];
  uVar9 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar2 & 0xff] ^
          (&DAT_0026eb34)[uVar4 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar3 >> 0x18] ^ puVar7[0x14];
  uVar11 = (&DAT_0026e734)[uVar2 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar3 & 0xff] ^
           (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar4 >> 0x18] ^ puVar7[0x15];
  uVar10 = (&DAT_0026e734)[uVar3 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar4 & 0xff] ^
           (&DAT_0026eb34)[uVar2 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[0x16];
  uVar8 = (&DAT_0026e734)[uVar4 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar3 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar2 >> 0x18] ^ puVar7[0x17];
  uVar2 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar9 & 0xff] ^
          (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar11 >> 0x18] ^ puVar7[0x18];
  uVar3 = (&DAT_0026e734)[uVar9 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar11 & 0xff] ^
          (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ puVar7[0x19];
  uVar4 = (&DAT_0026e734)[uVar11 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
          (&DAT_0026eb34)[uVar9 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[0x1a];
  uVar8 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar11 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar9 >> 0x18] ^ puVar7[0x1b];
  uVar9 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar2 & 0xff] ^
          (&DAT_0026eb34)[uVar4 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar3 >> 0x18] ^ puVar7[0x1c];
  uVar11 = (&DAT_0026e734)[uVar2 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar3 & 0xff] ^
           (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar4 >> 0x18] ^ puVar7[0x1d];
  uVar10 = (&DAT_0026e734)[uVar3 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar4 & 0xff] ^
           (&DAT_0026eb34)[uVar2 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[0x1e];
  uVar8 = (&DAT_0026e734)[uVar4 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
          (&DAT_0026eb34)[uVar3 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar2 >> 0x18] ^ puVar7[0x1f];
  uVar2 = (&DAT_0026e734)[uVar8 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar9 & 0xff] ^
          (&DAT_0026eb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar11 >> 0x18] ^ puVar7[0x20];
  uVar3 = (&DAT_0026e734)[uVar9 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar11 & 0xff] ^
          (&DAT_0026eb34)[uVar8 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar10 >> 0x18] ^ puVar7[0x21];
  uVar4 = (&DAT_0026e734)[uVar11 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar10 & 0xff] ^
          (&DAT_0026eb34)[uVar9 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar8 >> 0x18] ^ puVar7[0x22];
  uVar10 = (&DAT_0026e734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026e334)[uVar8 & 0xff] ^
           (&DAT_0026eb34)[uVar11 >> 0x10 & 0xff] ^ (&DAT_0026ef34)[uVar9 >> 0x18] ^ puVar7[0x23];
  uVar8 = (&DAT_0026f734)[uVar10 >> 8 & 0xff] ^ (&DAT_0026f334)[uVar2 & 0xff] ^
          (&DAT_0026fb34)[uVar4 >> 0x10 & 0xff] ^ (&DAT_0026ff34)[uVar3 >> 0x18] ^ puVar7[0x24];
  uVar9 = (&DAT_0026f734)[uVar2 >> 8 & 0xff] ^ (&DAT_0026f334)[uVar3 & 0xff] ^
          (&DAT_0026fb34)[uVar10 >> 0x10 & 0xff] ^ (&DAT_0026ff34)[uVar4 >> 0x18] ^ puVar7[0x25];
  uVar11 = (&DAT_0026f734)[uVar3 >> 8 & 0xff] ^ (&DAT_0026f334)[uVar4 & 0xff] ^
           (&DAT_0026fb34)[uVar2 >> 0x10 & 0xff] ^ (&DAT_0026ff34)[uVar10 >> 0x18] ^ puVar7[0x26];
  uVar10 = (&DAT_0026f734)[uVar4 >> 8 & 0xff] ^ (&DAT_0026f334)[uVar10 & 0xff] ^
           (&DAT_0026fb34)[uVar3 >> 0x10 & 0xff] ^ (&DAT_0026ff34)[uVar2 >> 0x18] ^ puVar7[0x27];
LAB_001c52d8:
  *param_2 = uVar8;
  param_2[1] = uVar9;
  param_2[2] = uVar11;
  param_2[3] = uVar10;
  return;
}


