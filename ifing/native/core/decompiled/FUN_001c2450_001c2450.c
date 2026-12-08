
void FUN_001c2450(int param_1,int param_2,void *param_3,uint param_4,void *param_5,int *param_6)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  void *__dest;
  void *__src;
  long lVar6;
  byte bVar7;
  ulong __n;
  uint local_1f4;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_68 = 0;
  uStack_60 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_84 = 0;
  uStack_90 = 0;
  uStack_168 = 0;
  local_170 = 0;
  lVar6 = 0;
  local_1f4 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  if (param_2 == 0) {
    do {
      bVar7 = (&DAT_00127170)[lVar6];
      if (param_1 != 0) {
        cVar1 = '\0';
        if (bVar7 != 0) {
          cVar1 = (char)(param_1 / (int)(uint)bVar7);
        }
        bVar7 = bVar7 + ((char)param_1 - cVar1 * bVar7);
      }
      *(byte *)((long)&local_1d0 + lVar6) = bVar7;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x10);
  }
  else {
    do {
      bVar7 = (&DAT_0014dbd0)[lVar6];
      if (param_1 != 0) {
        cVar1 = '\0';
        if (bVar7 != 0) {
          cVar1 = (char)(param_1 / (int)(uint)bVar7);
        }
        bVar7 = bVar7 + ((char)param_1 - cVar1 * bVar7);
      }
      *(byte *)((long)&local_1f0 + lVar6) = bVar7;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x20);
  }
  AES_SetAlgInfo(2,2,&local_68,&local_1c0);
  if (param_2 == 0) {
    uVar5 = AES_EncKeySchedule(&local_1d0,0x10,&local_1c0);
    iVar4 = (int)uVar5;
  }
  else {
    uVar5 = AES_EncKeySchedule(&local_1f0,0x20,&local_1c0);
    iVar4 = (int)uVar5;
  }
  if ((iVar4 != 0) || (uVar5 = AES_EncInit(&local_1c0), (int)uVar5 != 0)) goto LAB_001c2654;
  __dest = (void *)Aerox_CoreAPI_Mem_Calloc(param_4 + 0x10,1);
  __src = (void *)Aerox_CoreAPI_Mem_Calloc(param_4 + 0x10,1);
  if ((int)param_4 < 1) {
LAB_001c2614:
    __n = 0;
LAB_001c2618:
    iVar4 = (int)__n;
    uVar5 = AES_EncFinal(&local_1c0,__src,&local_1f4);
    uVar3 = local_1f4;
    if ((int)uVar5 != 0) goto LAB_001c262c;
    if (0 < (int)local_1f4) {
      memcpy((void *)((long)param_5 + __n),__src,(ulong)local_1f4);
      iVar4 = uVar3 + iVar4;
    }
    *param_6 = iVar4;
    if (__dest != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__dest);
    }
    uVar5 = 0;
  }
  else {
    memcpy(__dest,param_3,(ulong)param_4);
    uVar5 = AES_EncUpdate(&local_1c0,__dest,param_4,__src,&local_1f4);
    if ((int)uVar5 == 0) {
      __n = (ulong)local_1f4;
      if ((int)local_1f4 < 1) goto LAB_001c2614;
      memcpy(param_5,__src,__n);
      goto LAB_001c2618;
    }
LAB_001c262c:
    if (__dest != (void *)0x0) {
      uVar5 = uVar5 & 0xffffffff;
      Aerox_CoreAPI_Mem_Free(__dest);
    }
  }
  if (__src != (void *)0x0) {
    uVar5 = uVar5 & 0xffffffff;
    Aerox_CoreAPI_Mem_Free(__src);
  }
LAB_001c2654:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


