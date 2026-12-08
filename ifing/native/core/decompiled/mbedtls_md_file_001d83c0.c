
void mbedtls_md_file(long param_1,char *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  long lVar3;
  size_t sVar4;
  long local_460;
  long local_458;
  undefined8 local_450;
  undefined1 auStack_448 [1024];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    iVar2 = -0x5100;
  }
  else {
    __stream = fopen(param_2,"rb");
    if (__stream == (FILE *)0x0) {
      iVar2 = -0x5200;
    }
    else {
      local_460 = 0;
      local_458 = 0;
      local_450 = 0;
      lVar3 = (**(code **)(param_1 + 0x38))();
      local_458 = lVar3;
      if (lVar3 == 0) {
        param_1 = 0;
        iVar2 = -0x5180;
      }
      else {
        local_460 = param_1;
        iVar2 = (**(code **)(param_1 + 0x18))(lVar3);
        while (iVar2 == 0) {
          sVar4 = fread(auStack_448,1,0x400,__stream);
          if (sVar4 == 0) {
            iVar2 = ferror(__stream);
            if (iVar2 == 0) {
              iVar2 = (**(code **)(param_1 + 0x28))(lVar3,param_3);
            }
            else {
              iVar2 = -0x5200;
            }
            break;
          }
          iVar2 = (**(code **)(param_1 + 0x20))(lVar3,auStack_448,sVar4);
        }
      }
      mbedtls_platform_zeroize(auStack_448,0x400);
      fclose(__stream);
      if (param_1 != 0) {
        if (lVar3 != 0) {
          (**(code **)(param_1 + 0x40))(lVar3);
        }
        mbedtls_platform_zeroize(&local_460,0x18);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


