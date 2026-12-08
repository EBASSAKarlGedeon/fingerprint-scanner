
void FUN_0010baac(long *param_1,undefined8 param_2,uint param_3,char *param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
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
  long lVar15;
  long lVar16;
  char *__s;
  size_t sVar17;
  ulong uVar18;
  ulong uVar19;
  code *pcVar20;
  ulong uVar21;
  char local_130 [64];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  char local_b0 [64];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_b0[8] = '\0';
  local_b0[9] = '\0';
  local_b0[10] = '\0';
  local_b0[0xb] = '\0';
  local_b0[0xc] = '\0';
  local_b0[0xd] = '\0';
  local_b0[0xe] = '\0';
  local_b0[0xf] = '\0';
  local_b0[0] = '\0';
  local_b0[1] = '\0';
  local_b0[2] = '\0';
  local_b0[3] = '\0';
  local_b0[4] = '\0';
  local_b0[5] = '\0';
  local_b0[6] = '\0';
  local_b0[7] = '\0';
  local_b0[0x18] = '\0';
  local_b0[0x19] = '\0';
  local_b0[0x1a] = '\0';
  local_b0[0x1b] = '\0';
  local_b0[0x1c] = '\0';
  local_b0[0x1d] = '\0';
  local_b0[0x1e] = '\0';
  local_b0[0x1f] = '\0';
  local_b0[0x10] = '\0';
  local_b0[0x11] = '\0';
  local_b0[0x12] = '\0';
  local_b0[0x13] = '\0';
  local_b0[0x14] = '\0';
  local_b0[0x15] = '\0';
  local_b0[0x16] = '\0';
  local_b0[0x17] = '\0';
  local_b0[0x28] = '\0';
  local_b0[0x29] = '\0';
  local_b0[0x2a] = '\0';
  local_b0[0x2b] = '\0';
  local_b0[0x2c] = '\0';
  local_b0[0x2d] = '\0';
  local_b0[0x2e] = '\0';
  local_b0[0x2f] = '\0';
  local_b0[0x20] = '\0';
  local_b0[0x21] = '\0';
  local_b0[0x22] = '\0';
  local_b0[0x23] = '\0';
  local_b0[0x24] = '\0';
  local_b0[0x25] = '\0';
  local_b0[0x26] = '\0';
  local_b0[0x27] = '\0';
  local_b0[0x38] = '\0';
  local_b0[0x39] = '\0';
  local_b0[0x3a] = '\0';
  local_b0[0x3b] = '\0';
  local_b0[0x3c] = '\0';
  local_b0[0x3d] = '\0';
  local_b0[0x3e] = '\0';
  local_b0[0x3f] = '\0';
  local_b0[0x30] = '\0';
  local_b0[0x31] = '\0';
  local_b0[0x32] = '\0';
  local_b0[0x33] = '\0';
  local_b0[0x34] = '\0';
  local_b0[0x35] = '\0';
  local_b0[0x36] = '\0';
  local_b0[0x37] = '\0';
  local_130[8] = '\0';
  local_130[9] = '\0';
  local_130[10] = '\0';
  local_130[0xb] = '\0';
  local_130[0xc] = '\0';
  local_130[0xd] = '\0';
  local_130[0xe] = '\0';
  local_130[0xf] = '\0';
  local_130[0] = '\0';
  local_130[1] = '\0';
  local_130[2] = '\0';
  local_130[3] = '\0';
  local_130[4] = '\0';
  local_130[5] = '\0';
  local_130[6] = '\0';
  local_130[7] = '\0';
  local_130[0x18] = '\0';
  local_130[0x19] = '\0';
  local_130[0x1a] = '\0';
  local_130[0x1b] = '\0';
  local_130[0x1c] = '\0';
  local_130[0x1d] = '\0';
  local_130[0x1e] = '\0';
  local_130[0x1f] = '\0';
  local_130[0x10] = '\0';
  local_130[0x11] = '\0';
  local_130[0x12] = '\0';
  local_130[0x13] = '\0';
  local_130[0x14] = '\0';
  local_130[0x15] = '\0';
  local_130[0x16] = '\0';
  local_130[0x17] = '\0';
  local_130[0x28] = '\0';
  local_130[0x29] = '\0';
  local_130[0x2a] = '\0';
  local_130[0x2b] = '\0';
  local_130[0x2c] = '\0';
  local_130[0x2d] = '\0';
  local_130[0x2e] = '\0';
  local_130[0x2f] = '\0';
  local_130[0x20] = '\0';
  local_130[0x21] = '\0';
  local_130[0x22] = '\0';
  local_130[0x23] = '\0';
  local_130[0x24] = '\0';
  local_130[0x25] = '\0';
  local_130[0x26] = '\0';
  local_130[0x27] = '\0';
  local_130[0x38] = '\0';
  local_130[0x39] = '\0';
  local_130[0x3a] = '\0';
  local_130[0x3b] = '\0';
  local_130[0x3c] = '\0';
  local_130[0x3d] = '\0';
  local_130[0x3e] = '\0';
  local_130[0x3f] = '\0';
  local_130[0x30] = '\0';
  local_130[0x31] = '\0';
  local_130[0x32] = '\0';
  local_130[0x33] = '\0';
  local_130[0x34] = '\0';
  local_130[0x35] = '\0';
  local_130[0x36] = '\0';
  local_130[0x37] = '\0';
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  if (param_4 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    if ((int)param_3 < 0x11) {
      param_3 = 0x10;
    }
    param_4[8] = '\0';
    param_4[9] = '\0';
    param_4[10] = '\0';
    param_4[0xb] = '\0';
    param_4[0xc] = '\0';
    param_4[0xd] = '\0';
    param_4[0xe] = '\0';
    param_4[0xf] = '\0';
    param_4[0] = '\0';
    param_4[1] = '\0';
    param_4[2] = '\0';
    param_4[3] = '\0';
    param_4[4] = '\0';
    param_4[5] = '\0';
    param_4[6] = '\0';
    param_4[7] = '\0';
    param_4[0x18] = '\0';
    param_4[0x19] = '\0';
    param_4[0x1a] = '\0';
    param_4[0x1b] = '\0';
    param_4[0x1c] = '\0';
    param_4[0x1d] = '\0';
    param_4[0x1e] = '\0';
    param_4[0x1f] = '\0';
    param_4[0x10] = '\0';
    param_4[0x11] = '\0';
    param_4[0x12] = '\0';
    param_4[0x13] = '\0';
    param_4[0x14] = '\0';
    param_4[0x15] = '\0';
    param_4[0x16] = '\0';
    param_4[0x17] = '\0';
    if (0x1f < param_3) {
      param_3 = 0x20;
    }
    uVar21 = (ulong)param_3;
    param_4[0x28] = '\0';
    param_4[0x29] = '\0';
    param_4[0x2a] = '\0';
    param_4[0x2b] = '\0';
    param_4[0x2c] = '\0';
    param_4[0x2d] = '\0';
    param_4[0x2e] = '\0';
    param_4[0x2f] = '\0';
    param_4[0x20] = '\0';
    param_4[0x21] = '\0';
    param_4[0x22] = '\0';
    param_4[0x23] = '\0';
    param_4[0x24] = '\0';
    param_4[0x25] = '\0';
    param_4[0x26] = '\0';
    param_4[0x27] = '\0';
    param_4[0x38] = '\0';
    param_4[0x39] = '\0';
    param_4[0x3a] = '\0';
    param_4[0x3b] = '\0';
    param_4[0x3c] = '\0';
    param_4[0x3d] = '\0';
    param_4[0x3e] = '\0';
    param_4[0x3f] = '\0';
    param_4[0x30] = '\0';
    param_4[0x31] = '\0';
    param_4[0x32] = '\0';
    param_4[0x33] = '\0';
    param_4[0x34] = '\0';
    param_4[0x35] = '\0';
    param_4[0x36] = '\0';
    param_4[0x37] = '\0';
    FUN_00107734(param_1,param_2,local_b0);
    uVar4 = Aerox_HexaStringToInt(local_b0);
    Aerox_Integer2HexaString(uVar4,local_b0);
    strcat(param_4,local_b0);
    iVar3 = (**(code **)(*param_1 + 0xd0))(param_1,0x20);
    if (iVar3 < 0) {
      __android_log_print(4,"AEROX_BSP_FINGER_NDK","Out of Memory !!!",0);
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0xf8))(param_1,param_2);
      uVar5 = (**(code **)(*param_1 + 0x108))(param_1,uVar4,"getPackageName","()Ljava/lang/String;")
      ;
      uVar4 = (**(code **)(*param_1 + 0x108))
                        (param_1,uVar4,"getPackageManager","()Landroid/content/pm/PackageManager;");
      uVar6 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/pm/PackageManager");
      uVar6 = (**(code **)(*param_1 + 0x108))
                        (param_1,uVar6,"getPackageInfo",
                         "(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;");
      uVar7 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/pm/PackageInfo");
      uVar7 = (**(code **)(*param_1 + 0x2f0))
                        (param_1,uVar7,"signatures","[Landroid/content/pm/Signature;");
      uVar8 = (**(code **)(*param_1 + 0x30))(param_1,"android/content/pm/Signature");
      uVar8 = (**(code **)(*param_1 + 0x108))(param_1,uVar8,"toByteArray",&DAT_00104def);
      uVar9 = (**(code **)(*param_1 + 0x30))(param_1,"java/security/MessageDigest");
      uVar10 = (**(code **)(*param_1 + 0x108))(param_1,uVar9,"update","([B)V");
      uVar11 = (**(code **)(*param_1 + 0x388))
                         (param_1,uVar9,"getInstance",
                          "(Ljava/lang/String;)Ljava/security/MessageDigest;");
      uVar12 = (**(code **)(*param_1 + 0x108))(param_1,uVar9,"digest",&DAT_00104def);
      uVar13 = (**(code **)(*param_1 + 0x30))(param_1,"android/util/Base64");
      uVar14 = (**(code **)(*param_1 + 0x388))
                         (param_1,uVar13,"encodeToString","([BI)Ljava/lang/String;");
      uVar5 = (**(code **)(*param_1 + 0x110))(param_1,param_2,uVar5);
      uVar4 = (**(code **)(*param_1 + 0x110))(param_1,param_2,uVar4);
      uVar4 = (**(code **)(*param_1 + 0x110))(param_1,uVar4,uVar6,uVar5,0x40);
      uVar4 = (**(code **)(*param_1 + 0x2f8))(param_1,uVar4,uVar7);
      uVar4 = (**(code **)(*param_1 + 0x568))(param_1,uVar4,0);
      uVar5 = (**(code **)(*param_1 + 0x538))(param_1,&DAT_00104d16);
      uVar6 = (**(code **)(*param_1 + 0x390))(param_1,uVar9,uVar11,uVar5);
      (**(code **)(*param_1 + 0xb8))(param_1,uVar5);
      pcVar20 = *(code **)(*param_1 + 0x1e8);
      uVar5 = (**(code **)(*param_1 + 0x110))(param_1,uVar4,uVar8);
      (*pcVar20)(param_1,uVar6,uVar10,uVar5);
      pcVar20 = *(code **)(*param_1 + 0x390);
      uVar4 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,uVar12,uVar4);
      lVar15 = (*pcVar20)(param_1,uVar13,uVar14,uVar4,0);
      if (lVar15 != 0) {
        lVar16 = (**(code **)(*param_1 + 0x548))(param_1,lVar15,0);
        if (lVar16 != 0) {
          __strcpy_chk(local_130,lVar16,0x40);
        }
        (**(code **)(*param_1 + 0x550))(param_1,lVar15,lVar16);
      }
    }
    uVar4 = Aerox_HexaStringToInt(local_130);
    Aerox_Integer2HexaString(uVar4,local_130);
    strcat(param_4,local_130);
    __strcpy_chk(&local_f0,&DAT_001188c0,0x40);
    Aerox_UpperCase(&local_f0);
    uVar4 = Aerox_HexaStringToInt(&local_f0);
    Aerox_Integer2HexaString(uVar4,&local_f0);
    __s = strcat(param_4,(char *)&local_f0);
    sVar17 = strlen(__s);
    if (uVar21 < sVar17) {
      param_4[uVar21] = '\0';
    }
    sVar17 = strlen(param_4);
    if ((sVar17 < uVar21) &&
       (uVar1 = param_3 - (int)sVar17, uVar1 != 0 && (int)sVar17 <= (int)param_3)) {
      uVar19 = 0;
      do {
        uVar18 = __strlen_chk(local_b0,0x40);
        if (uVar18 <= uVar19) break;
        uVar18 = uVar19 + 1;
        param_4[uVar19 + sVar17] = local_b0[uVar19];
        uVar19 = uVar18;
      } while (uVar1 != uVar18);
    }
    sVar17 = strlen(param_4);
    if (sVar17 < uVar21) {
      iVar3 = (int)sVar17;
      if (param_3 - iVar3 != 0 && iVar3 <= (int)param_3) {
        uVar19 = 0;
        do {
          uVar18 = __strlen_chk(local_130,0x40);
          if (uVar18 <= uVar19) break;
          uVar18 = uVar19 + 1;
          param_4[uVar19 + (long)iVar3] = local_130[uVar19];
          uVar19 = uVar18;
        } while (param_3 - iVar3 != uVar18);
      }
    }
    sVar17 = strlen(param_4);
    if (sVar17 < uVar21) {
      iVar3 = (int)sVar17;
      if (param_3 - iVar3 != 0 && iVar3 <= (int)param_3) {
        uVar19 = 0;
        do {
          uVar18 = __strlen_chk(&local_f0,0x40);
          if (uVar18 <= uVar19) break;
          uVar18 = uVar19 + 1;
          param_4[uVar19 + (long)iVar3] = *(char *)((long)&local_f0 + uVar19);
          uVar19 = uVar18;
        } while (param_3 - iVar3 != uVar18);
      }
    }
    local_b0[8] = '\0';
    local_b0[9] = '\0';
    local_b0[10] = '\0';
    local_b0[0xb] = '\0';
    local_b0[0xc] = '\0';
    local_b0[0xd] = '\0';
    local_b0[0xe] = '\0';
    local_b0[0xf] = '\0';
    local_b0[0] = '\0';
    local_b0[1] = '\0';
    local_b0[2] = '\0';
    local_b0[3] = '\0';
    local_b0[4] = '\0';
    local_b0[5] = '\0';
    local_b0[6] = '\0';
    local_b0[7] = '\0';
    local_b0[0x18] = '\0';
    local_b0[0x19] = '\0';
    local_b0[0x1a] = '\0';
    local_b0[0x1b] = '\0';
    local_b0[0x1c] = '\0';
    local_b0[0x1d] = '\0';
    local_b0[0x1e] = '\0';
    local_b0[0x1f] = '\0';
    local_b0[0x10] = '\0';
    local_b0[0x11] = '\0';
    local_b0[0x12] = '\0';
    local_b0[0x13] = '\0';
    local_b0[0x14] = '\0';
    local_b0[0x15] = '\0';
    local_b0[0x16] = '\0';
    local_b0[0x17] = '\0';
    local_b0[0x28] = '\0';
    local_b0[0x29] = '\0';
    local_b0[0x2a] = '\0';
    local_b0[0x2b] = '\0';
    local_b0[0x2c] = '\0';
    local_b0[0x2d] = '\0';
    local_b0[0x2e] = '\0';
    local_b0[0x2f] = '\0';
    local_b0[0x20] = '\0';
    local_b0[0x21] = '\0';
    local_b0[0x22] = '\0';
    local_b0[0x23] = '\0';
    local_b0[0x24] = '\0';
    local_b0[0x25] = '\0';
    local_b0[0x26] = '\0';
    local_b0[0x27] = '\0';
    local_b0[0x38] = '\0';
    local_b0[0x39] = '\0';
    local_b0[0x3a] = '\0';
    local_b0[0x3b] = '\0';
    local_b0[0x3c] = '\0';
    local_b0[0x3d] = '\0';
    local_b0[0x3e] = '\0';
    local_b0[0x3f] = '\0';
    local_b0[0x30] = '\0';
    local_b0[0x31] = '\0';
    local_b0[0x32] = '\0';
    local_b0[0x33] = '\0';
    local_b0[0x34] = '\0';
    local_b0[0x35] = '\0';
    local_b0[0x36] = '\0';
    local_b0[0x37] = '\0';
    local_130[8] = '\0';
    local_130[9] = '\0';
    local_130[10] = '\0';
    local_130[0xb] = '\0';
    local_130[0xc] = '\0';
    local_130[0xd] = '\0';
    local_130[0xe] = '\0';
    local_130[0xf] = '\0';
    local_130[0] = '\0';
    local_130[1] = '\0';
    local_130[2] = '\0';
    local_130[3] = '\0';
    local_130[4] = '\0';
    local_130[5] = '\0';
    local_130[6] = '\0';
    local_130[7] = '\0';
    local_130[0x18] = '\0';
    local_130[0x19] = '\0';
    local_130[0x1a] = '\0';
    local_130[0x1b] = '\0';
    local_130[0x1c] = '\0';
    local_130[0x1d] = '\0';
    local_130[0x1e] = '\0';
    local_130[0x1f] = '\0';
    local_130[0x10] = '\0';
    local_130[0x11] = '\0';
    local_130[0x12] = '\0';
    local_130[0x13] = '\0';
    local_130[0x14] = '\0';
    local_130[0x15] = '\0';
    local_130[0x16] = '\0';
    local_130[0x17] = '\0';
    local_130[0x28] = '\0';
    local_130[0x29] = '\0';
    local_130[0x2a] = '\0';
    local_130[0x2b] = '\0';
    local_130[0x2c] = '\0';
    local_130[0x2d] = '\0';
    local_130[0x2e] = '\0';
    local_130[0x2f] = '\0';
    local_130[0x20] = '\0';
    local_130[0x21] = '\0';
    local_130[0x22] = '\0';
    local_130[0x23] = '\0';
    local_130[0x24] = '\0';
    local_130[0x25] = '\0';
    local_130[0x26] = '\0';
    local_130[0x27] = '\0';
    local_130[0x38] = '\0';
    local_130[0x39] = '\0';
    local_130[0x3a] = '\0';
    local_130[0x3b] = '\0';
    local_130[0x3c] = '\0';
    local_130[0x3d] = '\0';
    local_130[0x3e] = '\0';
    local_130[0x3f] = '\0';
    local_130[0x30] = '\0';
    local_130[0x31] = '\0';
    local_130[0x32] = '\0';
    local_130[0x33] = '\0';
    local_130[0x34] = '\0';
    local_130[0x35] = '\0';
    local_130[0x36] = '\0';
    local_130[0x37] = '\0';
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    sVar17 = strlen(param_4);
    iVar3 = -(uint)(sVar17 < uVar21);
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


