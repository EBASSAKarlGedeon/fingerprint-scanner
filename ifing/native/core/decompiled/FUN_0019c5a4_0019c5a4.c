
void FUN_0019c5a4(undefined4 param_1,undefined4 param_2,undefined8 param_3,uint *param_4,
                 uint *param_5,uint *param_6,int *param_7,int *param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  void *__ptr;
  undefined8 *puVar5;
  ulong __nmemb;
  ulong uVar6;
  undefined8 *puVar7;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  int local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __ptr = calloc(700,1);
  puVar5 = (undefined8 *)0x0;
  if (__ptr != (void *)0x0) {
    iVar4 = Iso2OCTA_MultiView(param_1,param_2,param_3,__ptr,700);
    if (iVar4 == 0) {
      local_6c = 0;
      OCTAPI_GetImageSize_From_Template(__ptr,param_5,param_6);
      OCTAPI_GetFeatNum_From_Template(__ptr,&local_6c);
      __nmemb = (ulong)local_6c;
      if (param_4 != (uint *)0x0) {
        *param_4 = local_6c;
      }
      if (((0 < (int)local_6c) && (uVar1 = *param_5, 0 < (int)uVar1)) &&
         (uVar2 = *param_6, 0 < (int)uVar2)) {
        if (0xfa < local_6c) {
          __nmemb = 0xfa;
          local_6c = 0xfa;
        }
        puVar5 = calloc(__nmemb,0x10);
        if (puVar5 != (undefined8 *)0x0) {
          uVar1 = uVar1 >> 1;
          uVar2 = uVar2 >> 1;
          uVar6 = 0;
          puVar7 = puVar5;
          do {
            local_80 = 0;
            uStack_78 = 0;
            OCTAPI_Get_Minutiae(__ptr,__nmemb & 0xffffffff,uVar6 & 0xffffffff,&uStack_78,&local_80,
                                (long)&local_80 + 4,(long)&uStack_78 + 1,0,0);
            __nmemb = (ulong)(int)local_6c;
            uVar6 = uVar6 + 1;
            uStack_78 = CONCAT71(uStack_78._1_7_,(char)uStack_78 << 1);
            local_80 = CONCAT44(local_80._4_4_ + uVar2,(int)local_80 + uVar1);
            puVar7[1] = uStack_78;
            *puVar7 = local_80;
            puVar7 = puVar7 + 2;
          } while ((long)uVar6 < (long)__nmemb);
          OCTAPI_Get_CoreDelta(__ptr,&local_80,&local_84,auStack_88,auStack_8c,0);
          if (param_7 != (int *)0x0) {
            *param_7 = (int)local_80 + uVar1;
          }
          if (param_8 != (int *)0x0) {
            *param_8 = local_84 + uVar2;
          }
          free(__ptr);
          goto LAB_0019c62c;
        }
      }
    }
    free(__ptr);
    puVar5 = (undefined8 *)0x0;
  }
LAB_0019c62c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar5);
}


