
undefined8 mbedtls_sha512_finish_ret(ulong *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *__s;
  ulong *puVar5;
  
  puVar5 = param_1 + 10;
  uVar2 = (uint)*param_1 & 0x7f;
  puVar1 = (undefined1 *)((long)puVar5 + (*param_1 & 0x7f));
  __s = puVar1 + 1;
  *puVar1 = 0x80;
  if (uVar2 < 0x70) {
    memset(__s,0,(ulong)(0x6f - uVar2));
  }
  else {
    memset(__s,0,(ulong)(uVar2 ^ 0x7f));
    mbedtls_internal_sha512_process(param_1,puVar5);
    param_1[0xb] = 0;
    *puVar5 = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
  }
  uVar4 = *param_1;
  lVar3 = param_1[1] << 3;
  *(byte *)((long)param_1 + 199) = (byte)(uVar4 >> 0x3d) | (byte)lVar3;
  *(char *)(param_1 + 0x18) = (char)((ulong)lVar3 >> 0x38);
  *(char *)((long)param_1 + 0xc1) = (char)((ulong)lVar3 >> 0x30);
  *(char *)((long)param_1 + 0xc2) = (char)((ulong)lVar3 >> 0x28);
  *(char *)((long)param_1 + 0xc3) = (char)((ulong)lVar3 >> 0x20);
  *(char *)((long)param_1 + 0xc4) = (char)((ulong)lVar3 >> 0x18);
  *(char *)((long)param_1 + 0xc5) = (char)((ulong)lVar3 >> 0x10);
  *(char *)((long)param_1 + 0xc6) = (char)((ulong)lVar3 >> 8);
  uVar2 = (uint)(uVar4 >> 0x20);
  *(char *)((long)param_1 + 0xc9) = (char)(uVar2 >> 0xd);
  *(char *)((long)param_1 + 0xca) = (char)(uVar2 >> 5);
  *(char *)((long)param_1 + 0xcb) = (char)(uVar4 >> 0x1d);
  *(char *)((long)param_1 + 0xcc) = (char)(uVar4 >> 0x15);
  *(char *)(param_1 + 0x19) = (char)(uVar2 >> 0x15);
  *(char *)((long)param_1 + 0xcd) = (char)(uVar4 >> 0xd);
  *(char *)((long)param_1 + 0xce) = (char)(uVar4 >> 5);
  *(char *)((long)param_1 + 0xcf) = (char)((int)uVar4 << 3);
  mbedtls_internal_sha512_process(param_1,puVar5);
  *param_2 = *(undefined1 *)((long)param_1 + 0x17);
  param_2[1] = (char)*(undefined2 *)((long)param_1 + 0x16);
  param_2[2] = (char)(param_1[2] >> 0x28);
  param_2[3] = (char)*(undefined4 *)((long)param_1 + 0x14);
  param_2[4] = (char)(param_1[2] >> 0x18);
  param_2[5] = (char)(param_1[2] >> 0x10);
  param_2[6] = (char)(param_1[2] >> 8);
  param_2[7] = (char)param_1[2];
  param_2[8] = *(undefined1 *)((long)param_1 + 0x1f);
  param_2[9] = (char)*(undefined2 *)((long)param_1 + 0x1e);
  param_2[10] = (char)(param_1[3] >> 0x28);
  param_2[0xb] = (char)*(undefined4 *)((long)param_1 + 0x1c);
  param_2[0xc] = (char)(param_1[3] >> 0x18);
  param_2[0xd] = (char)(param_1[3] >> 0x10);
  param_2[0xe] = (char)(param_1[3] >> 8);
  param_2[0xf] = (char)param_1[3];
  param_2[0x10] = *(undefined1 *)((long)param_1 + 0x27);
  param_2[0x11] = (char)*(undefined2 *)((long)param_1 + 0x26);
  param_2[0x12] = (char)(param_1[4] >> 0x28);
  param_2[0x13] = (char)*(undefined4 *)((long)param_1 + 0x24);
  param_2[0x14] = (char)(param_1[4] >> 0x18);
  param_2[0x15] = (char)(param_1[4] >> 0x10);
  param_2[0x16] = (char)(param_1[4] >> 8);
  param_2[0x17] = (char)param_1[4];
  param_2[0x18] = *(undefined1 *)((long)param_1 + 0x2f);
  param_2[0x19] = (char)*(undefined2 *)((long)param_1 + 0x2e);
  param_2[0x1a] = (char)(param_1[5] >> 0x28);
  param_2[0x1b] = (char)*(undefined4 *)((long)param_1 + 0x2c);
  param_2[0x1c] = (char)(param_1[5] >> 0x18);
  param_2[0x1d] = (char)(param_1[5] >> 0x10);
  param_2[0x1e] = (char)(param_1[5] >> 8);
  param_2[0x1f] = (char)param_1[5];
  param_2[0x20] = *(undefined1 *)((long)param_1 + 0x37);
  param_2[0x21] = (char)*(undefined2 *)((long)param_1 + 0x36);
  param_2[0x22] = (char)(param_1[6] >> 0x28);
  param_2[0x23] = (char)*(undefined4 *)((long)param_1 + 0x34);
  param_2[0x24] = (char)(param_1[6] >> 0x18);
  param_2[0x25] = (char)(param_1[6] >> 0x10);
  param_2[0x26] = (char)(param_1[6] >> 8);
  param_2[0x27] = (char)param_1[6];
  param_2[0x28] = *(undefined1 *)((long)param_1 + 0x3f);
  param_2[0x29] = (char)*(undefined2 *)((long)param_1 + 0x3e);
  param_2[0x2a] = (char)(param_1[7] >> 0x28);
  param_2[0x2b] = (char)*(undefined4 *)((long)param_1 + 0x3c);
  param_2[0x2c] = (char)(param_1[7] >> 0x18);
  param_2[0x2d] = (char)(param_1[7] >> 0x10);
  param_2[0x2e] = (char)(param_1[7] >> 8);
  param_2[0x2f] = (char)param_1[7];
  if ((int)param_1[0x1a] == 0) {
    param_2[0x30] = *(undefined1 *)((long)param_1 + 0x47);
    param_2[0x31] = (char)*(undefined2 *)((long)param_1 + 0x46);
    param_2[0x32] = (char)(param_1[8] >> 0x28);
    param_2[0x33] = (char)*(undefined4 *)((long)param_1 + 0x44);
    param_2[0x34] = (char)(param_1[8] >> 0x18);
    param_2[0x35] = (char)(param_1[8] >> 0x10);
    param_2[0x36] = (char)(param_1[8] >> 8);
    param_2[0x37] = (char)param_1[8];
    param_2[0x38] = *(undefined1 *)((long)param_1 + 0x4f);
    param_2[0x39] = (char)*(undefined2 *)((long)param_1 + 0x4e);
    param_2[0x3a] = (char)(param_1[9] >> 0x28);
    param_2[0x3b] = (char)*(undefined4 *)((long)param_1 + 0x4c);
    param_2[0x3c] = (char)(param_1[9] >> 0x18);
    param_2[0x3d] = (char)(param_1[9] >> 0x10);
    param_2[0x3e] = (char)(param_1[9] >> 8);
    param_2[0x3f] = (char)param_1[9];
  }
  return 0;
}


