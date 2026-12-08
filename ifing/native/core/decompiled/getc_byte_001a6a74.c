
undefined8 getc_byte(undefined1 *param_1,long *param_2,undefined1 *param_3)

{
  if ((undefined1 *)*param_2 < param_3) {
    *param_1 = *(undefined1 *)*param_2;
    *param_2 = *param_2 + 1;
    return 0;
  }
  fwrite("ERROR : getc_byte : premature End Of Buffer\n",0x2c,1,(FILE *)(PTR___sF_00226a78 + 0x130))
  ;
  return 0xffffffd9;
}


