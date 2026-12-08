
undefined4 Read_OCT_Template(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  ulong uVar14;
  undefined1 *puVar15;
  
  uVar12 = 0xffffffff;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    bVar3 = *(byte *)(param_1 + 0x20);
    uVar4 = *(undefined1 *)(param_1 + 0x10);
    uVar5 = *(undefined1 *)(param_1 + 0x11);
    uVar6 = *(undefined1 *)(param_1 + 0x12);
    uVar7 = *(undefined1 *)(param_1 + 0x13);
    uVar11 = (uint)(*(byte *)(param_1 + 0x21) >> 4);
    uVar12 = 0xffffffff;
    uVar10 = uVar11 | (uint)bVar3 << 4;
    uVar14 = (ulong)uVar10;
    *(uint *)(param_2 + 0x10) = uVar10;
    if ((uVar10 != 0) && ((int)uVar10 <= DAT_0026976c)) {
      *(uint *)(param_2 + 0x14) = (uint)CONCAT11(uVar4,uVar5);
      *(uint *)(param_2 + 0x18) = (uint)CONCAT11(uVar6,uVar7);
      puVar13 = (uint *)(param_3 + 8);
      puVar15 = (undefined1 *)(param_1 + 0x26);
      do {
        bVar8 = puVar15[-1];
        bVar9 = puVar15[-4];
        uVar4 = *puVar15;
        uVar10 = (uint)(byte)puVar15[-2] | (bVar8 & 7) << 8;
        uVar1 = (uint)(byte)puVar15[-3] | (bVar8 >> 3 & 7) << 8;
        *(byte *)(puVar13 + 1) = bVar9 & 0xf;
        *(byte *)((long)puVar13 + 6) = bVar9 >> 4 & 7;
        uVar2 = -uVar1;
        if (-1 < (char)bVar8) {
          uVar2 = uVar1;
        }
        *(byte *)((long)puVar13 + -7) = bVar9 >> 7;
        uVar1 = -uVar10;
        if ((bVar8 & 0x40) == 0) {
          uVar1 = uVar10;
        }
        uVar14 = uVar14 - 1;
        *(undefined1 *)(puVar13 + -2) = uVar4;
        puVar13[-1] = uVar2;
        *puVar13 = uVar1;
        puVar13 = puVar13 + 0x2c;
        puVar15 = puVar15 + 5;
      } while (uVar14 != 0);
      uVar12 = 0;
      *(undefined2 *)(param_1 + (ulong)(uVar11 * 5 + (uint)bVar3 * 0x50) + 0x22) = 0;
    }
  }
  return uVar12;
}


