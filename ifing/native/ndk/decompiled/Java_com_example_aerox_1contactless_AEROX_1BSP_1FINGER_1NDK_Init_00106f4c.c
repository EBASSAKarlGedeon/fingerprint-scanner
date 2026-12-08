
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_Init
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
               long param_6,undefined8 param_7,uint param_8)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  code *pcVar20;
  byte local_2f0 [64];
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  char local_270 [128];
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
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
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_270[8] = '\0';
  local_270[9] = '\0';
  local_270[10] = '\0';
  local_270[0xb] = '\0';
  local_270[0xc] = '\0';
  local_270[0xd] = '\0';
  local_270[0xe] = '\0';
  local_270[0xf] = '\0';
  local_270[0] = '\0';
  local_270[1] = '\0';
  local_270[2] = '\0';
  local_270[3] = '\0';
  local_270[4] = '\0';
  local_270[5] = '\0';
  local_270[6] = '\0';
  local_270[7] = '\0';
  local_270[0x18] = '\0';
  local_270[0x19] = '\0';
  local_270[0x1a] = '\0';
  local_270[0x1b] = '\0';
  local_270[0x1c] = '\0';
  local_270[0x1d] = '\0';
  local_270[0x1e] = '\0';
  local_270[0x1f] = '\0';
  local_270[0x10] = '\0';
  local_270[0x11] = '\0';
  local_270[0x12] = '\0';
  local_270[0x13] = '\0';
  local_270[0x14] = '\0';
  local_270[0x15] = '\0';
  local_270[0x16] = '\0';
  local_270[0x17] = '\0';
  local_270[0x28] = '\0';
  local_270[0x29] = '\0';
  local_270[0x2a] = '\0';
  local_270[0x2b] = '\0';
  local_270[0x2c] = '\0';
  local_270[0x2d] = '\0';
  local_270[0x2e] = '\0';
  local_270[0x2f] = '\0';
  local_270[0x20] = '\0';
  local_270[0x21] = '\0';
  local_270[0x22] = '\0';
  local_270[0x23] = '\0';
  local_270[0x24] = '\0';
  local_270[0x25] = '\0';
  local_270[0x26] = '\0';
  local_270[0x27] = '\0';
  local_270[0x38] = '\0';
  local_270[0x39] = '\0';
  local_270[0x3a] = '\0';
  local_270[0x3b] = '\0';
  local_270[0x3c] = '\0';
  local_270[0x3d] = '\0';
  local_270[0x3e] = '\0';
  local_270[0x3f] = '\0';
  local_270[0x30] = '\0';
  local_270[0x31] = '\0';
  local_270[0x32] = '\0';
  local_270[0x33] = '\0';
  local_270[0x34] = '\0';
  local_270[0x35] = '\0';
  local_270[0x36] = '\0';
  local_270[0x37] = '\0';
  local_270[0x48] = '\0';
  local_270[0x49] = '\0';
  local_270[0x4a] = '\0';
  local_270[0x4b] = '\0';
  local_270[0x4c] = '\0';
  local_270[0x4d] = '\0';
  local_270[0x4e] = '\0';
  local_270[0x4f] = '\0';
  local_270[0x40] = '\0';
  local_270[0x41] = '\0';
  local_270[0x42] = '\0';
  local_270[0x43] = '\0';
  local_270[0x44] = '\0';
  local_270[0x45] = '\0';
  local_270[0x46] = '\0';
  local_270[0x47] = '\0';
  local_270[0x58] = '\0';
  local_270[0x59] = '\0';
  local_270[0x5a] = '\0';
  local_270[0x5b] = '\0';
  local_270[0x5c] = '\0';
  local_270[0x5d] = '\0';
  local_270[0x5e] = '\0';
  local_270[0x5f] = '\0';
  local_270[0x50] = '\0';
  local_270[0x51] = '\0';
  local_270[0x52] = '\0';
  local_270[0x53] = '\0';
  local_270[0x54] = '\0';
  local_270[0x55] = '\0';
  local_270[0x56] = '\0';
  local_270[0x57] = '\0';
  local_270[0x68] = '\0';
  local_270[0x69] = '\0';
  local_270[0x6a] = '\0';
  local_270[0x6b] = '\0';
  local_270[0x6c] = '\0';
  local_270[0x6d] = '\0';
  local_270[0x6e] = '\0';
  local_270[0x6f] = '\0';
  local_270[0x60] = '\0';
  local_270[0x61] = '\0';
  local_270[0x62] = '\0';
  local_270[99] = '\0';
  local_270[100] = '\0';
  local_270[0x65] = '\0';
  local_270[0x66] = '\0';
  local_270[0x67] = '\0';
  local_270[0x78] = '\0';
  local_270[0x79] = '\0';
  local_270[0x7a] = '\0';
  local_270[0x7b] = '\0';
  local_270[0x7c] = '\0';
  local_270[0x7d] = '\0';
  local_270[0x7e] = '\0';
  local_270[0x7f] = '\0';
  local_270[0x70] = '\0';
  local_270[0x71] = '\0';
  local_270[0x72] = '\0';
  local_270[0x73] = '\0';
  local_270[0x74] = '\0';
  local_270[0x75] = '\0';
  local_270[0x76] = '\0';
  local_270[0x77] = '\0';
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  DAT_00118868 = param_8;
  if ((param_8 >> 0x1b & 1) == 0) {
    local_2f0[8] = 0;
    local_2f0[9] = 0;
    local_2f0[10] = 0;
    local_2f0[0xb] = 0;
    local_2f0[0xc] = 0;
    local_2f0[0xd] = 0;
    local_2f0[0xe] = 0;
    local_2f0[0xf] = 0;
    local_2f0[0] = 0;
    local_2f0[1] = 0;
    local_2f0[2] = 0;
    local_2f0[3] = 0;
    local_2f0[4] = 0;
    local_2f0[5] = 0;
    local_2f0[6] = 0;
    local_2f0[7] = 0;
    local_2f0[0x18] = 0;
    local_2f0[0x19] = 0;
    local_2f0[0x1a] = 0;
    local_2f0[0x1b] = 0;
    local_2f0[0x1c] = 0;
    local_2f0[0x1d] = 0;
    local_2f0[0x1e] = 0;
    local_2f0[0x1f] = 0;
    local_2f0[0x10] = 0;
    local_2f0[0x11] = 0;
    local_2f0[0x12] = 0;
    local_2f0[0x13] = 0;
    local_2f0[0x14] = 0;
    local_2f0[0x15] = 0;
    local_2f0[0x16] = 0;
    local_2f0[0x17] = 0;
    local_2f0[0x28] = 0;
    local_2f0[0x29] = 0;
    local_2f0[0x2a] = 0;
    local_2f0[0x2b] = 0;
    local_2f0[0x2c] = 0;
    local_2f0[0x2d] = 0;
    local_2f0[0x2e] = 0;
    local_2f0[0x2f] = 0;
    local_2f0[0x20] = 0;
    local_2f0[0x21] = 0;
    local_2f0[0x22] = 0;
    local_2f0[0x23] = 0;
    local_2f0[0x24] = 0;
    local_2f0[0x25] = 0;
    local_2f0[0x26] = 0;
    local_2f0[0x27] = 0;
    local_2f0[0x38] = 0;
    local_2f0[0x39] = 0;
    local_2f0[0x3a] = 0;
    local_2f0[0x3b] = 0;
    local_2f0[0x3c] = 0;
    local_2f0[0x3d] = 0;
    local_2f0[0x3e] = 0;
    local_2f0[0x3f] = 0;
    local_2f0[0x30] = 0;
    local_2f0[0x31] = 0;
    local_2f0[0x32] = 0;
    local_2f0[0x33] = 0;
    local_2f0[0x34] = 0;
    local_2f0[0x35] = 0;
    local_2f0[0x36] = 0;
    local_2f0[0x37] = 0;
    uStack_2a8 = 0;
    local_2b0 = 0;
    uStack_298 = 0;
    uStack_2a0 = 0;
    uStack_288 = 0;
    local_290 = 0;
    uStack_278 = 0;
    uStack_280 = 0;
    if (param_4 != 0) {
      lVar4 = (**(code **)(*param_1 + 0x548))(param_1,param_4,0);
      if (lVar4 != 0) {
        __strcpy_chk(&local_1f0,lVar4,0x100);
      }
      (**(code **)(*param_1 + 0x550))(param_1,param_4,lVar4);
    }
    if (param_5 != 0) {
      lVar4 = (**(code **)(*param_1 + 0x548))(param_1,param_5,0);
      if (lVar4 != 0) {
        __strcpy_chk(local_270,lVar4,0x80);
      }
      (**(code **)(*param_1 + 0x550))(param_1,param_5,lVar4);
    }
    if (param_6 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x5d8))(param_1,param_6,0);
    }
    puVar2 = PTR_nAeroxObjectHandleCount_00114550;
    *(undefined4 *)PTR_AEROX_64BIT_OS_00114548 = 1;
    *(undefined4 *)puVar2 = 0;
    __android_log_print(4,"AEROX_BSP_FINGER_NDK",&DAT_00104783);
    iVar3 = AEROX_BSP_FINGER_API_GetVerNum();
    __android_log_print((double)((float)iVar3 / 100.0),4,"AEROX_BSP_FINGER_NDK",&DAT_001046fe);
    FUN_00107734(param_1,param_3,&DAT_0011886c);
    lVar4 = __strlen_chk(&DAT_00118900,0x40);
    if (lVar4 != 0) {
      __strcpy_chk(&local_2b0,&DAT_00118900,0x40);
      Aerox_Set_USIM_ICCID(&local_2b0);
    }
    uStack_a8 = _UNK_00104ef4;
    local_b0 = _DAT_00104eec;
    uStack_98 = _UNK_00104f04;
    uStack_a0 = _DAT_00104efc;
    uStack_88 = _UNK_00104f14;
    local_90 = _DAT_00104f0c;
    uStack_78 = _UNK_00104f24;
    uStack_80 = _DAT_00104f1c;
    uStack_e8 = _UNK_00104f34;
    local_f0 = _DAT_00104f2c;
    uStack_d8 = _UNK_00104f44;
    uStack_e0 = _DAT_00104f3c;
    uStack_c8 = _UNK_00104f54;
    local_d0 = _DAT_00104f4c;
    uStack_b8 = _UNK_00104f64;
    uStack_c0 = _DAT_00104f5c;
    iVar3 = (**(code **)(*param_1 + 0xd0))(param_1,0x20);
    if (iVar3 < 0) {
      __android_log_print(4,"AEROX_BSP_FINGER_NDK","Out of Memory !!!",0);
      uVar19 = 0xfffffd65;
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0xf8))(param_1,param_3);
      uVar7 = (**(code **)(*param_1 + 0x108))(param_1,uVar6,"getPackageName","()Ljava/lang/String;")
      ;
      uVar6 = (**(code **)(*param_1 + 0x108))
                        (param_1,uVar6,"getPackageManager","()Landroid/content/pm/PackageManager;");
      uVar8 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/pm/PackageManager");
      uVar8 = (**(code **)(*param_1 + 0x108))
                        (param_1,uVar8,"getPackageInfo",
                         "(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;");
      uVar9 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/pm/PackageInfo");
      uVar9 = (**(code **)(*param_1 + 0x2f0))
                        (param_1,uVar9,"signatures","[Landroid/content/pm/Signature;");
      uVar10 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/pm/Signature");
      uVar10 = (**(code **)(*param_1 + 0x108))(param_1,uVar10,"toByteArray",&DAT_00104def);
      uVar11 = (**(code **)(*param_1 + 0x30))(param_1,"java/security/MessageDigest");
      uVar12 = (**(code **)(*param_1 + 0x108))(param_1,uVar11,"update","([B)V");
      uVar13 = (**(code **)(*param_1 + 0x388))
                         (param_1,uVar11,"getInstance",
                          "(Ljava/lang/String;)Ljava/security/MessageDigest;");
      uVar14 = (**(code **)(*param_1 + 0x108))(param_1,uVar11,"digest",&DAT_00104def);
      uVar15 = (**(code **)(*param_1 + 0x30))(param_1,"android/util/Base64");
      uVar16 = (**(code **)(*param_1 + 0x388))
                         (param_1,uVar15,"encodeToString","([BI)Ljava/lang/String;");
      uVar7 = (**(code **)(*param_1 + 0x110))(param_1,param_3,uVar7);
      uVar6 = (**(code **)(*param_1 + 0x110))(param_1,param_3,uVar6);
      uVar6 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,uVar8,uVar7,0x40);
      uVar6 = (**(code **)(*param_1 + 0x2f8))(param_1,uVar6,uVar9);
      uVar6 = (**(code **)(*param_1 + 0x568))(param_1,uVar6,0);
      uVar7 = (**(code **)(*param_1 + 0x538))(param_1,&DAT_00104d16);
      uVar8 = (**(code **)(*param_1 + 0x390))(param_1,uVar11,uVar13,uVar7);
      (**(code **)(*param_1 + 0xb8))(param_1,uVar7);
      pcVar20 = *(code **)(*param_1 + 0x1e8);
      uVar7 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,uVar10);
      (*pcVar20)(param_1,uVar8,uVar12,uVar7);
      pcVar20 = *(code **)(*param_1 + 0x390);
      uVar6 = (**(code **)(*param_1 + 0x110))(param_1,uVar8,uVar14,uVar6);
      lVar4 = (*pcVar20)(param_1,uVar15,uVar16,uVar6,0);
      if (lVar4 == 0) {
LAB_0010760c:
        uVar19 = 0xfffffd65;
        DAT_00118848 = 0;
      }
      else {
        lVar17 = (**(code **)(*param_1 + 0x548))(param_1,lVar4,0);
        if (lVar17 != 0) {
          __strcpy_chk(local_2f0,lVar17,0x40);
        }
        (**(code **)(*param_1 + 0x550))(param_1,lVar4,lVar17);
        lVar4 = __strlen_chk(&local_b0,0x40);
        if (lVar4 != 0) {
          uVar19 = 0;
          do {
            *(byte *)((long)&local_b0 + uVar19) = ~*(byte *)((long)&local_b0 + uVar19);
            uVar19 = uVar19 + 1;
            uVar18 = __strlen_chk(&local_b0,0x40);
          } while (uVar19 < uVar18);
        }
        iVar3 = strcmp(local_270,(char *)&local_b0);
        if (iVar3 == 0) {
          lVar4 = __strlen_chk(&local_f0,0x40);
          if (lVar4 != 0) {
            uVar19 = 0;
            do {
              if ((*(byte *)((long)&local_f0 + uVar19) ^ local_2f0[uVar19]) != 0xff)
              goto LAB_0010760c;
              uVar19 = uVar19 + 1;
              uVar18 = __strlen_chk(&local_f0,0x40);
            } while (uVar19 < uVar18);
          }
        }
        iVar3 = Aerox_SetAppSignature(local_2f0);
        if (iVar3 == 0) {
          __android_log_print(4,"AEROX_BSP_FINGER_NDK",&DAT_0010480a,0);
          Create_ASLR_Memory(param_8);
          if (DAT_00118850 == 0) goto LAB_001076f4;
          uVar19 = AEROX_BSP_FINGER_API_Init
                             (&local_1f0,local_270,DAT_00118850,DAT_00118858,uVar5,param_8);
          if (param_6 != 0) {
            uVar19 = uVar19 & 0xffffffff;
            (**(code **)(*param_1 + 0x618))(param_1,param_6,uVar5,0);
          }
          if (0 < (int)uVar19) {
            DAT_00118848 = 1;
          }
        }
        else {
          uVar19 = 0xfffffd65;
        }
      }
    }
  }
  else {
    Create_ASLR_Memory(param_8);
    if (DAT_00118850 != 0) {
      uVar19 = DAT_00118850;
      if (*(long *)(lVar1 + 0x28) == local_70) {
        AEROX_BSP_FINGER_API_Init_TEMP_MEM(DAT_00118850,DAT_00118858);
        return;
      }
      goto LAB_00107730;
    }
LAB_001076f4:
    uVar19 = 0xffffffff;
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
LAB_00107730:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar19);
}


