
void AeroxTemplate2BioData(uint param_1,void *param_2,uint *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  void *pvVar11;
  void *__src;
  ulong __n;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  uint local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  local_78 = 0;
  uStack_70 = 0;
  local_7c = 0;
  local_68 = 0;
  local_60 = 0;
  uVar8 = GetFingerprintDataSize(param_2,&local_78,&local_7c);
  if (-1 < (int)uVar8) {
    lVar9 = Aerox_CoreAPI_Mem_Calloc(1,local_78 & 0xffffffff);
    uVar7 = Decryption(0,param_2,(long)&local_78 + 4,lVar9);
    if (-1 < (int)uVar7) {
      local_60 = Aerox_CoreAPI_Mem_Calloc(1,local_7c * 0x50);
      if (local_7c != 0) {
        uVar8 = 0;
        puVar13 = (undefined8 *)(local_60 + 0x48);
        do {
          uVar10 = Aerox_CoreAPI_Mem_Calloc(1,16000);
          uVar8 = uVar8 + 1;
          *puVar13 = uVar10;
          puVar13 = puVar13 + 10;
        } while (uVar8 < local_7c);
      }
      uVar7 = BinaryToTemplate(lVar9,&uStack_70);
      if (-1 < (int)uVar7) {
        *param_3 = (uint)*(byte *)(local_60 + 0x36);
        param_3[1] = param_1;
        pvVar11 = (void *)Aerox_CoreAPI_Mem_Alloc(param_1);
        *(void **)(param_3 + 2) = pvVar11;
        memcpy(pvVar11,param_2,(long)(int)param_1);
        param_3[4] = local_7c;
        uVar10 = Aerox_CoreAPI_Mem_Calloc(0x20);
        *(undefined8 *)(param_3 + 6) = uVar10;
        if (local_7c != 0) {
          lVar12 = 0;
          lVar14 = 0;
          uVar8 = 0;
          do {
            lVar3 = local_60 + lVar12;
            bVar4 = *(byte *)(lVar3 + 0x43);
            uVar1 = (ulong)*(byte *)(lVar3 + 0x44) << 0x10;
            bVar5 = *(byte *)(lVar3 + 0x46);
            uVar2 = (ulong)*(byte *)(lVar3 + 0x45) << 8;
            __n = (long)(int)((uint)bVar4 << 0x18) | uVar1 | uVar2 | (ulong)bVar5;
            *(int *)(*(long *)(param_3 + 6) + lVar14) = (int)__n;
            pvVar11 = (void *)Aerox_CoreAPI_Mem_Alloc
                                        ((ulong)bVar4 << 0x18 | uVar1 | uVar2 | (ulong)bVar5);
            __src = *(void **)(local_60 + lVar12 + 0x48);
            *(void **)(*(long *)(param_3 + 6) + lVar14 + 8) = pvVar11;
            memcpy(pvVar11,__src,__n);
            uVar8 = uVar8 + 1;
            lVar14 = lVar14 + 0x20;
            lVar12 = lVar12 + 0x50;
          } while (uVar8 < local_7c);
        }
      }
      FreeFingerprintTemplate(&uStack_70);
    }
    uVar8 = (ulong)uVar7;
    if (lVar9 != 0) {
      Aerox_CoreAPI_Mem_Free(lVar9);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


