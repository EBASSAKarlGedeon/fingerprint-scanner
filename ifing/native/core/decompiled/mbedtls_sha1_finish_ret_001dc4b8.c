
undefined8 mbedtls_sha1_finish_ret(ulong *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *__s;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)((long)param_1 + 0x1c);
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
    mbedtls_internal_sha1_process(param_1,puVar4);
    ((uint *)((long)param_1 + 0x4c))[0] = 0;
    ((uint *)((long)param_1 + 0x4c))[1] = 0;
    ((uint *)((long)param_1 + 0x24))[0] = 0;
    ((uint *)((long)param_1 + 0x24))[1] = 0;
    puVar4[0] = 0;
    puVar4[1] = 0;
    ((uint *)((long)param_1 + 0x34))[0] = 0;
    ((uint *)((long)param_1 + 0x34))[1] = 0;
    ((uint *)((long)param_1 + 0x2c))[0] = 0;
    ((uint *)((long)param_1 + 0x2c))[1] = 0;
    ((uint *)((long)param_1 + 0x44))[0] = 0;
    ((uint *)((long)param_1 + 0x44))[1] = 0;
    ((uint *)((long)param_1 + 0x3c))[0] = 0;
    ((uint *)((long)param_1 + 0x3c))[1] = 0;
  }
  uVar2 = (uint)*param_1;
  uVar3 = *param_1 >> 0x1d;
  *(char *)(param_1 + 0xb) = (char)(uVar2 >> 0x15);
  *(char *)((long)param_1 + 0x59) = (char)(uVar2 >> 0xd);
  *(char *)((long)param_1 + 0x5a) = (char)(uVar2 >> 5);
  *(char *)((long)param_1 + 0x57) = (char)uVar3;
  *(char *)((long)param_1 + 0x54) = (char)((uVar3 & 0xffffffff) >> 0x18);
  *(char *)((long)param_1 + 0x55) = (char)((uVar3 & 0xffffffff) >> 0x10);
  *(char *)((long)param_1 + 0x56) = (char)(uVar3 >> 8);
  *(char *)((long)param_1 + 0x5b) = (char)(uVar2 << 3);
  mbedtls_internal_sha1_process(param_1,puVar4);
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
  return 0;
}


