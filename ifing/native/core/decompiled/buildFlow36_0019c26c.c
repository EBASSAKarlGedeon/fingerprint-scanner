
void buildFlow36(long param_1,uint param_2,float *param_3)

{
  double dVar1;
  ulong uVar2;
  byte *pbVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  dVar1 = DAT_0012bed0;
  if (((0 < (int)param_2) && (param_1 != 0)) && (param_3 != (float *)0x0)) {
    uVar2 = (ulong)param_2;
    param_3[6] = 0.0;
    param_3[7] = 0.0;
    param_3[4] = 0.0;
    param_3[5] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0xc] = 0.0;
    param_3[0xd] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x16] = 0.0;
    param_3[0x17] = 0.0;
    param_3[0x14] = 0.0;
    param_3[0x15] = 0.0;
    param_3[0x1a] = 0.0;
    param_3[0x1b] = 0.0;
    param_3[0x18] = 0.0;
    param_3[0x19] = 0.0;
    param_3[0x1e] = 0.0;
    param_3[0x1f] = 0.0;
    param_3[0x1c] = 0.0;
    param_3[0x1d] = 0.0;
    param_3[0x22] = 0.0;
    param_3[0x23] = 0.0;
    param_3[0x20] = 0.0;
    param_3[0x21] = 0.0;
    param_3[2] = 0.0;
    param_3[3] = 0.0;
    param_3[0] = 0.0;
    param_3[1] = 0.0;
    pbVar3 = (byte *)(param_1 + 8);
    do {
      uVar4 = (uint)((double)((float)*pbVar3 * 0.024543693) * dVar1);
      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
      if (0x22 < uVar4) {
        uVar4 = 0x23;
      }
      uVar2 = uVar2 - 1;
      param_3[uVar4] = param_3[uVar4] + 1.0;
      pbVar3 = pbVar3 + 0x10;
    } while (uVar2 != 0);
    fVar6 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
    fVar5 = (float)*(undefined8 *)(param_3 + 4);
    fVar7 = (float)*(undefined8 *)(param_3 + 6);
    fVar8 = (float)((ulong)*(undefined8 *)(param_3 + 6) >> 0x20);
    fVar10 = (float)((ulong)*(undefined8 *)(param_3 + 8) >> 0x20);
    fVar9 = (float)*(undefined8 *)(param_3 + 8);
    fVar11 = (float)*(undefined8 *)(param_3 + 10);
    fVar12 = (float)((ulong)*(undefined8 *)(param_3 + 10) >> 0x20);
    fVar14 = (float)((ulong)*(undefined8 *)(param_3 + 0xc) >> 0x20);
    fVar13 = (float)*(undefined8 *)(param_3 + 0xc);
    fVar15 = (float)*(undefined8 *)(param_3 + 0xe);
    fVar16 = (float)((ulong)*(undefined8 *)(param_3 + 0xe) >> 0x20);
    fVar18 = (float)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20);
    fVar17 = (float)*(undefined8 *)(param_3 + 0x10);
    fVar19 = (float)*(undefined8 *)(param_3 + 0x12);
    fVar20 = (float)((ulong)*(undefined8 *)(param_3 + 0x12) >> 0x20);
    fVar22 = (float)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20);
    fVar21 = (float)*(undefined8 *)(param_3 + 0x14);
    fVar23 = (float)*(undefined8 *)(param_3 + 0x16);
    fVar24 = (float)((ulong)*(undefined8 *)(param_3 + 0x16) >> 0x20);
    fVar26 = (float)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20);
    fVar25 = (float)*(undefined8 *)(param_3 + 0x18);
    fVar27 = (float)*(undefined8 *)(param_3 + 0x1a);
    fVar28 = (float)((ulong)*(undefined8 *)(param_3 + 0x1a) >> 0x20);
    fVar30 = (float)((ulong)*(undefined8 *)(param_3 + 0x1c) >> 0x20);
    fVar29 = (float)*(undefined8 *)(param_3 + 0x1c);
    fVar31 = (float)*(undefined8 *)(param_3 + 0x1e);
    fVar32 = (float)((ulong)*(undefined8 *)(param_3 + 0x1e) >> 0x20);
    fVar34 = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
    fVar33 = (float)*(undefined8 *)(param_3 + 0x20);
    fVar35 = (float)*(undefined8 *)(param_3 + 0x22);
    fVar36 = (float)((ulong)*(undefined8 *)(param_3 + 0x22) >> 0x20);
    fVar37 = *param_3 + 0.0 + param_3[1] + param_3[2] + param_3[3] + fVar5 + fVar6 + fVar7 + fVar8 +
             fVar9 + fVar10 + fVar11 + fVar12 + fVar13 + fVar14 + fVar15 + fVar16 + fVar17 + fVar18
             + fVar19 + fVar20 + fVar21 + fVar22 + fVar23 + fVar24 + fVar25 + fVar26 + fVar27 +
             fVar28 + fVar29 + fVar30 + fVar31 + fVar32 + fVar33 + fVar34 + fVar35 + fVar36;
    if (0.0 < fVar37) {
      fVar37 = 1.0 / fVar37;
      *(ulong *)(param_3 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20) * fVar37,
                    (float)*(undefined8 *)(param_3 + 2) * fVar37);
      *(ulong *)param_3 =
           CONCAT44((float)((ulong)*(undefined8 *)param_3 >> 0x20) * fVar37,
                    (float)*(undefined8 *)param_3 * fVar37);
      *(ulong *)(param_3 + 6) = CONCAT44(fVar8 * fVar37,fVar7 * fVar37);
      *(ulong *)(param_3 + 4) = CONCAT44(fVar6 * fVar37,fVar5 * fVar37);
      *(ulong *)(param_3 + 10) = CONCAT44(fVar12 * fVar37,fVar11 * fVar37);
      *(ulong *)(param_3 + 8) = CONCAT44(fVar10 * fVar37,fVar9 * fVar37);
      *(ulong *)(param_3 + 0xe) = CONCAT44(fVar16 * fVar37,fVar15 * fVar37);
      *(ulong *)(param_3 + 0xc) = CONCAT44(fVar14 * fVar37,fVar13 * fVar37);
      *(ulong *)(param_3 + 0x12) = CONCAT44(fVar20 * fVar37,fVar19 * fVar37);
      *(ulong *)(param_3 + 0x10) = CONCAT44(fVar18 * fVar37,fVar17 * fVar37);
      *(ulong *)(param_3 + 0x16) = CONCAT44(fVar24 * fVar37,fVar23 * fVar37);
      *(ulong *)(param_3 + 0x14) = CONCAT44(fVar22 * fVar37,fVar21 * fVar37);
      *(ulong *)(param_3 + 0x1a) = CONCAT44(fVar28 * fVar37,fVar27 * fVar37);
      *(ulong *)(param_3 + 0x18) = CONCAT44(fVar26 * fVar37,fVar25 * fVar37);
      *(ulong *)(param_3 + 0x1e) = CONCAT44(fVar32 * fVar37,fVar31 * fVar37);
      *(ulong *)(param_3 + 0x1c) = CONCAT44(fVar30 * fVar37,fVar29 * fVar37);
      *(ulong *)(param_3 + 0x22) = CONCAT44(fVar36 * fVar37,fVar35 * fVar37);
      *(ulong *)(param_3 + 0x20) = CONCAT44(fVar34 * fVar37,fVar33 * fVar37);
    }
  }
  return;
}


