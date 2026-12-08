
undefined8 mbedtls_sha256_finish_ret(ulong *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *__s;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  
  puVar4 = param_1 + 5;
  uVar3 = (ulong)(uint)*param_1 & 0x3f;
  puVar1 = (undefined1 *)((long)puVar4 + uVar3);
  uVar2 = (uint)uVar3;
  __s = puVar1 + 1;
  *puVar1 = 0x80;
  if (uVar2 < 0x38) {
    memset(__s,0,(ulong)(0x37 - uVar2));
  }
  else {
    memset(__s,0,(ulong)(uVar2 ^ 0x3f));
    mbedtls_internal_sha256_process(param_1,puVar4);
    param_1[0xb] = 0;
    param_1[6] = 0;
    *puVar4 = 0;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[10] = 0;
    param_1[9] = 0;
  }
  uVar2 = (uint)*param_1;
  uVar3 = *param_1 >> 0x1d;
  *(char *)((long)param_1 + 100) = (char)(uVar2 >> 0x15);
  *(char *)((long)param_1 + 0x65) = (char)(uVar2 >> 0xd);
  *(char *)((long)param_1 + 0x66) = (char)(uVar2 >> 5);
  *(char *)((long)param_1 + 99) = (char)uVar3;
  *(char *)(param_1 + 0xc) = (char)((uVar3 & 0xffffffff) >> 0x18);
  *(char *)((long)param_1 + 0x61) = (char)((uVar3 & 0xffffffff) >> 0x10);
  *(char *)((long)param_1 + 0x62) = (char)(uVar3 >> 8);
  *(char *)((long)param_1 + 0x67) = (char)(uVar2 << 3);
  mbedtls_internal_sha256_process(param_1,puVar4);
  *param_2 = *(undefined1 *)((long)param_1 + 0xb);
  param_2[1] = (char)*(undefined2 *)((long)param_1 + 10);
  param_2[2] = (char)((uint)param_1[1] >> 8);
  param_2[3] = (char)(uint)param_1[1];
  param_2[4] = *(undefined1 *)((long)param_1 + 0xf);
  param_2[5] = (char)*(undefined2 *)((long)param_1 + 0xe);
  param_2[6] = (char)(*(uint *)((long)param_1 + 0xc) >> 8);
  param_2[7] = (char)*(uint *)((long)param_1 + 0xc);
  param_2[8] = *(undefined1 *)((long)param_1 + 0x13);
  param_2[9] = (char)*(undefined2 *)((long)param_1 + 0x12);
  param_2[10] = (char)((uint)param_1[2] >> 8);
  param_2[0xb] = (char)(uint)param_1[2];
  param_2[0xc] = *(undefined1 *)((long)param_1 + 0x17);
  param_2[0xd] = (char)*(undefined2 *)((long)param_1 + 0x16);
  param_2[0xe] = (char)(*(uint *)((long)param_1 + 0x14) >> 8);
  param_2[0xf] = (char)*(uint *)((long)param_1 + 0x14);
  param_2[0x10] = *(undefined1 *)((long)param_1 + 0x1b);
  param_2[0x11] = (char)*(undefined2 *)((long)param_1 + 0x1a);
  param_2[0x12] = (char)((uint)param_1[3] >> 8);
  param_2[0x13] = (char)(uint)param_1[3];
  param_2[0x14] = *(undefined1 *)((long)param_1 + 0x1f);
  param_2[0x15] = (char)*(undefined2 *)((long)param_1 + 0x1e);
  param_2[0x16] = (char)(*(uint *)((long)param_1 + 0x1c) >> 8);
  param_2[0x17] = (char)*(uint *)((long)param_1 + 0x1c);
  param_2[0x18] = *(undefined1 *)((long)param_1 + 0x23);
  param_2[0x19] = (char)*(undefined2 *)((long)param_1 + 0x22);
  param_2[0x1a] = (char)((uint)param_1[4] >> 8);
  param_2[0x1b] = (char)(uint)param_1[4];
  if ((uint)param_1[0xd] == 0) {
    param_2[0x1c] = *(undefined1 *)((long)param_1 + 0x27);
    param_2[0x1d] = (char)*(undefined2 *)((long)param_1 + 0x26);
    param_2[0x1e] = (char)(*(uint *)((long)param_1 + 0x24) >> 8);
    param_2[0x1f] = (char)*(uint *)((long)param_1 + 0x24);
  }
  return 0;
}


