
void FUN_001d7760(int param_1,uint param_2,void *param_3,ulong param_4,undefined2 *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  char cVar4;
  size_t __n;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  ulong uVar9;
  ulong __n_00;
  void *local_78;
  size_t local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_78 = (void *)0x0;
  local_70 = 0;
  if (param_1 == 0) {
    uVar9 = (ulong)param_2;
    if (uVar9 <= param_4) {
LAB_001d7818:
      __n = local_70;
      uVar9 = param_4 - uVar9;
      if (10 < uVar9) {
        __n_00 = (ulong)param_2;
        puVar8 = param_5 + 1;
        *param_5 = 0x100;
        memset(puVar8,0xff,uVar9 - 3);
        puVar1 = (undefined1 *)((long)puVar8 + (uVar9 - 3));
        *puVar1 = 0;
        if (param_1 == 0) {
          memcpy(puVar1 + 1,param_3,__n_00);
        }
        else {
          cVar4 = (char)__n;
          puVar2 = (undefined1 *)((long)puVar8 + uVar9);
          *(undefined1 *)((long)param_5 + uVar9) = 0x30;
          *puVar2 = 0x30;
          puVar1[2] = (char)param_2 + cVar4 + '\b';
          puVar2[1] = cVar4 + '\x04';
          puVar2[2] = 6;
          puVar2[3] = cVar4;
          memcpy(puVar2 + 4,local_78,__n);
          puVar8 = (undefined2 *)(puVar2 + 4 + __n);
          *puVar8 = 5;
          *(undefined1 *)(puVar8 + 1) = 4;
          *(char *)((long)puVar8 + 3) = (char)param_2;
          memcpy(puVar8 + 2,param_3,__n_00);
          if ((long)(puVar8 + 2) + __n_00 != (long)param_5 + param_4) {
            mbedtls_platform_zeroize(param_5,param_4);
            goto LAB_001d78e8;
          }
        }
        uVar7 = 0;
        goto LAB_001d78ec;
      }
    }
  }
  else {
    lVar6 = mbedtls_md_info_from_type(param_1);
    if ((lVar6 != 0) && (iVar5 = mbedtls_oid_get_oid_by_md(param_1,&local_78,&local_70), iVar5 == 0)
       ) {
      param_2 = mbedtls_md_get_size(lVar6);
      param_2 = param_2 & 0xff;
      if (local_70 + (param_2 + 8) < 0x80) {
        uVar7 = 0xffffbf80;
        uVar9 = local_70 + (param_2 + 10);
        if ((uVar9 < param_2 + 10) || (param_4 < uVar9)) goto LAB_001d78ec;
        goto LAB_001d7818;
      }
    }
  }
LAB_001d78e8:
  uVar7 = 0xffffbf80;
LAB_001d78ec:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


