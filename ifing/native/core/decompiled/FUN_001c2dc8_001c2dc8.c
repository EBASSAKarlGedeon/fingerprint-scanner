
void FUN_001c2dc8(int param_1,int param_2,long param_3,uint param_4,long param_5,int *param_6)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  void *__src;
  void *__dest;
  long lVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint local_214;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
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
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_88 = 0;
  uStack_80 = 0;
  uStack_9c = 0;
  uStack_a0 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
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
  local_a4 = 0;
  uStack_b0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  lVar7 = 0;
  local_214 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  local_1f0 = 0;
  uStack_1e8 = 0;
  if (param_2 == 0) {
    do {
      bVar8 = (&DAT_00127170)[lVar7];
      if (param_1 != 0) {
        cVar2 = '\0';
        if (bVar8 != 0) {
          cVar2 = (char)(param_1 / (int)(uint)bVar8);
        }
        bVar8 = bVar8 + ((char)param_1 - cVar2 * bVar8);
      }
      *(byte *)((long)&local_1f0 + lVar7) = bVar8;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x10);
  }
  else {
    do {
      bVar8 = (&DAT_0014dbd0)[lVar7];
      if (param_1 != 0) {
        cVar2 = '\0';
        if (bVar8 != 0) {
          cVar2 = (char)(param_1 / (int)(uint)bVar8);
        }
        bVar8 = bVar8 + ((char)param_1 - cVar2 * bVar8);
      }
      *(byte *)((long)&local_210 + lVar7) = bVar8;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x20);
  }
  AES_SetAlgInfo(2,2,&local_88,&local_1e0);
  if (param_2 == 0) {
    uVar6 = AES_DecKeySchedule(&local_1f0,0x10,&local_1e0);
    iVar5 = (int)uVar6;
  }
  else {
    uVar6 = AES_DecKeySchedule(&local_210,0x20,&local_1e0);
    iVar5 = (int)uVar6;
  }
  if ((iVar5 == 0) && (uVar6 = AES_DecInit(&local_1e0), (int)uVar6 == 0)) {
    uVar1 = param_4 + 0x10;
    __src = (void *)Aerox_CoreAPI_Mem_Calloc(uVar1,1);
    __dest = (void *)Aerox_CoreAPI_Mem_Calloc(uVar1,1);
    uVar10 = uVar1;
    if (param_4 <= uVar1) {
      uVar10 = param_4;
    }
    if ((int)uVar10 < 1) {
      iVar5 = 0;
    }
    else {
      uVar9 = 0;
      iVar5 = 0;
      do {
        memcpy(__dest,(void *)(param_3 + (ulong)uVar9),(ulong)uVar10);
        uVar6 = AES_DecUpdate(&local_1e0,__dest,uVar10,__src,&local_214);
        uVar4 = local_214;
        if ((int)uVar6 != 0) goto LAB_001c2fe4;
        if (0 < (int)local_214) {
          memcpy((void *)(param_5 + iVar5),__src,(ulong)local_214);
          iVar5 = uVar4 + iVar5;
        }
        uVar9 = uVar10 + uVar9;
        uVar10 = uVar1;
        if (param_4 - uVar9 <= uVar1) {
          uVar10 = param_4 - uVar9;
        }
      } while (0 < (int)uVar10);
    }
    uVar6 = AES_DecFinal(&local_1e0,__src,&local_214);
    uVar1 = local_214;
    if ((int)uVar6 == 0) {
      if (0 < (int)local_214) {
        memcpy((void *)(param_5 + iVar5),__src,(ulong)local_214);
        iVar5 = uVar1 + iVar5;
      }
      *param_6 = iVar5;
      if (__src != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(__src);
      }
      uVar6 = 0;
    }
    else {
LAB_001c2fe4:
      if (__src != (void *)0x0) {
        uVar6 = uVar6 & 0xffffffff;
        Aerox_CoreAPI_Mem_Free(__src);
      }
    }
    if (__dest != (void *)0x0) {
      uVar6 = uVar6 & 0xffffffff;
      Aerox_CoreAPI_Mem_Free(__dest);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


