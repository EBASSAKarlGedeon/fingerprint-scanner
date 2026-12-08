
undefined8 getc_ushort(ushort *param_1,undefined8 *param_2,long param_3)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)*param_2;
  if (puVar2 < (ushort *)(param_3 + -1)) {
    uVar1 = *puVar2;
    *param_2 = puVar2 + 1;
    *param_1 = uVar1 >> 8 | uVar1 << 8;
    return 0;
  }
  fwrite("ERROR : getc_bytes : premature End Of Buffer\n",0x2d,1,(FILE *)(PTR___sF_00226a78 + 0x130)
        );
  return 0xffffffd8;
}


