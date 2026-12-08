
void SHA256_Close(uint *param_1,uint *param_2)

{
  SHA256_CTX *c;
  undefined1 *puVar1;
  undefined1 *__s;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  c = (SHA256_CTX *)(param_1 + 10);
  uVar3 = (ulong)(param_1[9] >> 3) & 0x3f;
  puVar1 = (undefined1 *)((long)c->h + uVar3);
  uVar2 = (uint)uVar3;
  __s = puVar1 + 1;
  *puVar1 = 0x80;
  if (uVar2 < 0x38) {
    memset(__s,0,(ulong)(0x37 - uVar2));
  }
  else {
    memset(__s,0,(ulong)(uVar2 ^ 0x3f));
    SHA256_Transform(c,(uchar *)param_1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    c->h[0] = 0;
    c->h[1] = 0;
  }
  uVar4 = NEON_rev32(*(undefined8 *)(param_1 + 8),1);
  *(undefined8 *)(param_1 + 8) = uVar4;
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  SHA256_Transform(c,(uchar *)param_1);
  uVar2 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  *param_2 = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  param_2[1] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
  param_2[2] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (param_1[3] & 0xff00ff00) >> 8 | (param_1[3] & 0xff00ff) << 8;
  param_2[3] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (param_1[4] & 0xff00ff00) >> 8 | (param_1[4] & 0xff00ff) << 8;
  param_2[4] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (param_1[5] & 0xff00ff00) >> 8 | (param_1[5] & 0xff00ff) << 8;
  param_2[5] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (param_1[6] & 0xff00ff00) >> 8 | (param_1[6] & 0xff00ff) << 8;
  param_2[6] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = (param_1[7] & 0xff00ff00) >> 8 | (param_1[7] & 0xff00ff) << 8;
  param_2[7] = uVar2 >> 0x10 | uVar2 << 0x10;
  return;
}


