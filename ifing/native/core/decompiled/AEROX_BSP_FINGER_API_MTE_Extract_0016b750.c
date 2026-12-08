
void AEROX_BSP_FINGER_API_MTE_Extract
               (long param_1,int param_2,int param_3,uint param_4,long param_5,long param_6,
               uint *param_7,void *param_8)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  void *__s;
  void *__dest;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  ulong __n;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (DAT_00237828 == 0) {
    uVar9 = 0xffffffff;
    goto LAB_0016b874;
  }
  local_90 = 0;
  uStack_88 = 0;
  if (param_5 == 0) {
LAB_0016b860:
    uVar9 = 0xffffff90;
    goto LAB_0016b874;
  }
  if (param_6 == 0) {
    uVar9 = 0xffffff8c;
    goto LAB_0016b874;
  }
  if (param_8 == (void *)0x0) {
    uVar9 = 0xffffff8e;
    goto LAB_0016b874;
  }
  uVar9 = 0xffffff91;
  if ((param_2 - 0x2711U < 0xffffd8f0) || (param_3 - 0x2711U < 0xffffd8f0)) goto LAB_0016b874;
  if (param_4 == 0) goto LAB_0016b860;
  if (*(int *)(param_1 + 8) == 0) {
    uVar9 = 0xffffff98;
    goto LAB_0016b874;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar9 = 0xffffff94;
    goto LAB_0016b874;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar9 = 0xffffff92;
    goto LAB_0016b874;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar9 = 0xffffff93;
    goto LAB_0016b874;
  }
  __s = (void *)Aerox_CoreAPI_Mem_Calloc(1,16000);
  uVar10 = (ulong)(param_4 * 16000);
  __dest = (void *)Aerox_CoreAPI_Mem_Calloc(1,uVar10);
  pvVar5 = (void *)Aerox_CoreAPI_Mem_Calloc(1,uVar10);
  uVar11 = 0;
  uVar9 = 0;
  do {
    memset(__s,0,16000);
    local_80 = 0;
    uStack_78 = 0;
    if (*(int *)(param_1 + 8) == 0) {
      uVar3 = 0xffffff98;
LAB_0016ba90:
      uVar4 = 0;
      goto LAB_0016bab0;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar3 = 0xffffff94;
      uVar4 = 0;
      goto LAB_0016bab0;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar3 = 0xffffff92;
      uVar4 = 0;
      goto LAB_0016bab0;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar3 = 0xffffff93;
      uVar4 = 0;
      goto LAB_0016bab0;
    }
    if (*(char *)(param_1 + 0x24) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = Aerox_DeviceID2Int(param_1 + 0x24);
    }
    lVar6 = Aerox_CoreAPI_Mem_Alloc(0x50);
    local_70 = lVar6;
    uVar7 = Aerox_CoreAPI_Mem_Calloc(1,16000);
    *(undefined8 *)(lVar6 + 0x48) = uVar7;
    uVar3 = FUN_0016c1c8(param_1,param_2,param_3,param_5 + (ulong)uVar9,&local_80);
    if ((int)uVar3 < 0) {
      FreeFingerprintTemplate(&local_80);
      goto LAB_0016ba90;
    }
    lVar6 = Aerox_CoreAPI_Mem_Alloc(16000);
    uVar4 = TemplateToBinary(&local_80,lVar6);
    if (-1 < (int)uVar4) {
      uVar4 = Encryption(uVar2,lVar6,(long)&uStack_88 + 4,__s);
    }
    if (lVar6 != 0) {
      Aerox_CoreAPI_Mem_Free(lVar6);
    }
    FreeFingerprintTemplate(&local_80);
    if (((int)uVar4 < 0) ||
       (uVar4 = uVar3,
       uVar3 / 1000 < ((*(uint *)(param_1 + 8) / 5) * 5 - *(uint *)(param_1 + 8)) + 0x1a)) {
      uVar3 = uVar4;
      uVar4 = 0;
      goto LAB_0016bab0;
    }
    *(uint *)(param_6 + uVar11 * 4) = uVar3;
    if (uVar11 == 0) {
      pvVar8 = __s;
      __n = uStack_88 >> 0x20;
    }
    else {
      uVar4 = AEROX_BSP_FINGER_API_MTE_CreateTemplate(__s,__dest,pvVar5);
      pvVar8 = pvVar5;
      __n = uVar10;
      if ((int)uVar4 < 0) goto LAB_0016bab0;
    }
    memcpy(__dest,pvVar8,__n);
    uVar11 = uVar11 + 1;
    uVar9 = uVar9 + param_3 * param_2;
  } while (param_4 != uVar11);
  uVar4 = 0;
LAB_0016bab0:
  if ((int)(uVar3 | uVar4) < 0) {
    if (-1 < (int)uVar4) goto LAB_0016bb28;
  }
  else {
    if (param_4 == 1) {
      lVar6 = -0x24;
      pvVar8 = __s;
    }
    else {
      lVar6 = -0x2c;
      uVar4 = GetFingerprintDataSize(pvVar5,(long)&local_90 + 4,&local_90);
      pvVar8 = pvVar5;
      if ((int)uVar4 < 0) goto LAB_0016bb64;
    }
    uVar9 = *(uint *)(&stack0xffffffffffffffa0 + lVar6);
    *param_7 = uVar9;
    memcpy(param_8,pvVar8,(ulong)uVar9);
LAB_0016bb28:
    lVar6 = Aerox_CoreAPI_Mem_Alloc(*param_7);
    uVar7 = Aerox_DeviceID2Int(param_1 + 0x24);
    uVar4 = Decryption(uVar7,param_8,&uStack_88,lVar6);
    if (lVar6 != 0) {
      Aerox_CoreAPI_Mem_Free(lVar6);
    }
  }
LAB_0016bb64:
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (__dest != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
  }
  if (pvVar5 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(pvVar5);
  }
  uVar9 = uVar4;
  if (((-1 < (int)uVar4) && (uVar9 = uVar3, -1 < (int)uVar3)) && (uVar9 = uVar4, DAT_002376f4 == 1))
  {
    DAT_002376e8 = 1;
  }
LAB_0016b874:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


