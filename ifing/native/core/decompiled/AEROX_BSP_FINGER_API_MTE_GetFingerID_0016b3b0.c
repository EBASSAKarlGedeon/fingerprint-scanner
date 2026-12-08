
void AEROX_BSP_FINGER_API_MTE_GetFingerID(long param_1,int param_2,long param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (DAT_00237828 != 0) {
    local_78 = 0;
    uStack_70 = 0;
    local_7c = 0;
    local_68 = 0;
    if (param_3 == 0) {
      uVar7 = 0xffffff8e;
      goto LAB_0016b5f4;
    }
    if (param_4 != 0) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        uVar6 = 0;
      }
      else {
        uVar6 = Aerox_DeviceID2Int();
      }
      uVar7 = GetFingerprintDataSize(param_3,(long)&local_78 + 4,&local_78);
      if (-1 < (int)uVar7) {
        lVar8 = Aerox_CoreAPI_Mem_Calloc(1,local_78._4_4_);
        uVar7 = Decryption(uVar6,param_3,&local_7c,lVar8);
        if ((int)uVar7 < 0) {
          if (lVar8 == 0) goto LAB_0016b5f4;
          Aerox_CoreAPI_Mem_Free(lVar8);
        }
        else {
          local_60 = Aerox_CoreAPI_Mem_Calloc(1,(int)local_78 * 0x50);
          if ((int)local_78 != 0) {
            uVar7 = 0;
            puVar13 = (undefined8 *)(local_60 + 0x48);
            do {
              uVar9 = Aerox_CoreAPI_Mem_Calloc(1,16000);
              uVar7 = uVar7 + 1;
              *puVar13 = uVar9;
              puVar13 = puVar13 + 10;
            } while (uVar7 < (local_78 & 0xffffffff));
          }
          uVar7 = BinaryToTemplate(lVar8,&uStack_70);
          if (-1 < (int)uVar7) {
            uVar3 = (local_68._4_4_ & 0xff00ff00) >> 8 | (local_68._4_4_ & 0xff00ff) << 8;
            uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
            uVar5 = DAT_00237724;
            if (uVar3 != 0) {
              if ((int)uVar3 < 1) {
                piVar2 = (int *)&DAT_00237720;
                if (param_2 != 3) {
                  piVar2 = (int *)&DAT_00237724;
                }
                DAT_00237854 = *piVar2;
                if (0 < DAT_00237854) {
                  uVar7 = uVar7 & 0xffffffff;
                  DAT_002376f0 = Aerox_HexaStringToInt((char *)(param_1 + 0x24));
                  iVar1 = DAT_00237854 + DAT_002376f0 + DAT_002376e4 +
                          *(int *)PTR_mUSIM_ICCID_00226818;
                  DAT_002376ec = -0x4d2 - iVar1;
                  uVar5 = DAT_00237724;
                  if (-0x4d3 < iVar1) {
                    DAT_002376ec = iVar1 + 0x4d2;
                  }
                }
              }
              else {
                uVar5 = uVar3;
                if (param_2 == 3) {
                  DAT_00237720 = uVar3;
                  uVar5 = DAT_00237724;
                }
              }
            }
            DAT_00237724 = uVar5;
            uVar10 = local_78 & 0xffffffff;
            if ((int)local_78 != 0) {
              pbVar11 = (byte *)(local_60 + 0x36);
              do {
                uVar12 = (ulong)*pbVar11;
                if (10 < uVar12) {
                  uVar7 = 0xffffff8d;
                  break;
                }
                uVar10 = uVar10 - 1;
                *(char *)(param_4 + uVar12) = *(char *)(param_4 + uVar12) + '\x01';
                pbVar11 = pbVar11 + 0x50;
              } while (uVar10 != 0);
            }
          }
          if (lVar8 != 0) {
            Aerox_CoreAPI_Mem_Free(lVar8);
          }
          FreeFingerprintTemplate(&uStack_70);
        }
        uVar7 = uVar7 & 0xffffffff;
      }
      goto LAB_0016b5f4;
    }
  }
  uVar7 = 0xffffffff;
LAB_0016b5f4:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


