
undefined8 getc_uint(uint *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)*param_2;
  if (puVar2 < (uint *)(param_3 + -3)) {
    uVar1 = *puVar2;
    *param_2 = puVar2 + 1;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    *param_1 = uVar1 >> 0x10 | uVar1 << 0x10;
    return 0;
  }
  fwrite("ERROR : getc_bytes : premature End Of Buffer\n",0x2d,1,(FILE *)(PTR___sF_00226a78 + 0x130)
        );
  return 0xffffffd8;
}


