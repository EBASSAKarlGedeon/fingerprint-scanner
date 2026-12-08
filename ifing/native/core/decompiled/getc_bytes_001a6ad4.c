
undefined8 getc_bytes(undefined8 *param_1,int param_2,long *param_3,long param_4)

{
  undefined8 uVar1;
  
  if ((void *)*param_3 < (void *)(param_4 - (param_2 + -1))) {
    memcpy((void *)*param_1,(void *)*param_3,(long)param_2);
    uVar1 = 0;
    *param_3 = *param_3 + (long)param_2;
  }
  else {
    fwrite("ERROR : getc_bytes : premature End Of Buffer\n",0x2d,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar1 = 0xffffffd8;
  }
  return uVar1;
}


