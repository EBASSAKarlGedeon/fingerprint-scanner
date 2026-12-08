
void AEROX_SECURE_OBJECT_SAVE(char *param_1,undefined8 param_2)

{
  long lVar1;
  void *__ptr;
  int iVar2;
  undefined8 uVar3;
  FILE *__s;
  void *local_48;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0;
  local_48 = (void *)0x0;
  if (param_1 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = AEROX_SECURE_GET_OBJECT(param_2,&local_3c,&local_48,0);
    __ptr = local_48;
    uVar3 = 0xfffffffe;
    if ((0 < local_3c) && (local_48 != (void *)0x0)) {
      if (iVar2 == 1) {
        __s = fopen(param_1,"wb");
        if (__s == (FILE *)0x0) {
          uVar3 = 0xfffffffc;
        }
        else {
          fwrite(__ptr,1,(long)local_3c,__s);
          fclose(__s);
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0xfffffffd;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


