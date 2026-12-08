
undefined8 mbedtls_md5_finish_ret(ulong *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *__s;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  
  puVar4 = param_1 + 3;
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
    mbedtls_internal_md5_process(param_1,puVar4);
    param_1[9] = 0;
    param_1[4] = 0;
    *puVar4 = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[8] = 0;
    param_1[7] = 0;
  }
  uVar2 = (uint)*param_1;
  uVar3 = *param_1 >> 0x1d;
  *(char *)(param_1 + 10) = (char)(uVar2 << 3);
  *(char *)((long)param_1 + 0x54) = (char)uVar3;
  *(char *)((long)param_1 + 0x52) = (char)(uVar2 >> 0xd);
  *(char *)((long)param_1 + 0x53) = (char)(uVar2 >> 0x15);
  *(char *)((long)param_1 + 0x51) = (char)(uVar2 >> 5);
  *(char *)((long)param_1 + 0x55) = (char)(uVar3 >> 8);
  *(char *)((long)param_1 + 0x56) = (char)(uVar3 >> 0x10);
  *(char *)((long)param_1 + 0x57) = (char)(uVar3 >> 0x18);
  mbedtls_internal_md5_process(param_1,puVar4);
  *param_2 = (char)(uint)param_1[1];
  param_2[1] = (char)((uint)param_1[1] >> 8);
  param_2[2] = (char)*(undefined2 *)((long)param_1 + 10);
  param_2[3] = *(undefined1 *)((long)param_1 + 0xb);
  param_2[4] = (char)*(uint *)((long)param_1 + 0xc);
  param_2[5] = (char)(*(uint *)((long)param_1 + 0xc) >> 8);
  param_2[6] = (char)*(undefined2 *)((long)param_1 + 0xe);
  param_2[7] = *(undefined1 *)((long)param_1 + 0xf);
  param_2[8] = (char)(uint)param_1[2];
  param_2[9] = (char)((uint)param_1[2] >> 8);
  param_2[10] = (char)*(undefined2 *)((long)param_1 + 0x12);
  param_2[0xb] = *(undefined1 *)((long)param_1 + 0x13);
  param_2[0xc] = (char)*(uint *)((long)param_1 + 0x14);
  param_2[0xd] = (char)(*(uint *)((long)param_1 + 0x14) >> 8);
  param_2[0xe] = (char)*(undefined2 *)((long)param_1 + 0x16);
  param_2[0xf] = *(undefined1 *)((long)param_1 + 0x17);
  return 0;
}


