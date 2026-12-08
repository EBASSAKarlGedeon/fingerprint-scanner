
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_putData_1handle
               (long *param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  code *pcVar14;
  ulong uVar15;
  long local_e0;
  int local_d4;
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
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_d4 = 0;
  local_e0 = 0;
  uStack_c8 = _UNK_00104ed4;
  local_d0 = _DAT_00104ecc;
  uStack_b8 = _UNK_00104ee4;
  uStack_c0 = _DAT_00104edc;
  lVar3 = __strlen_chk(&local_d0,0x20);
  if (lVar3 != 0) {
    uVar15 = 0;
    do {
      *(byte *)((long)&local_d0 + uVar15) = ~*(byte *)((long)&local_d0 + uVar15);
      uVar15 = uVar15 + 1;
      uVar4 = __strlen_chk(&local_d0,0x20);
    } while (uVar15 < uVar4);
  }
  if (DAT_00118848 == '\x01') {
    if (param_4 < 0x12) {
      __android_log_print(6,"AEROX_BSP_FINGER_NDK","os version error.",0);
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0xd0))(param_1,0x27);
      if (iVar2 < 0) {
        pcVar13 = "out of memory error.";
      }
      else {
        AEROX_SECURE_GET_OBJECT(param_7,&local_d4,&local_e0,0);
        uVar12 = 0;
        if ((local_d4 < 1) || (local_e0 == 0)) goto LAB_0010c9c0;
        uVar5 = (**(code **)(*param_1 + 0x580))(param_1);
        (**(code **)(*param_1 + 0x680))(param_1,uVar5,0,local_d4,local_e0);
        iVar2 = FUN_0010baac(param_1,param_3,0x10,&local_b0);
        uVar12 = 0;
        if (iVar2 != 0) goto LAB_0010c9c0;
        pcVar14 = *(code **)(*param_1 + 0x588);
        uVar12 = __strlen_chk(&local_b0,0x40);
        uVar12 = (*pcVar14)(param_1,uVar12);
        pcVar14 = *(code **)(*param_1 + 0x688);
        uVar6 = __strlen_chk(&local_b0,0x40);
        (*pcVar14)(param_1,uVar12,0,uVar6,&local_b0);
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uVar6 = (**(code **)(*param_1 + 0x30))(param_1,"java/security/KeyStore");
        uVar7 = (**(code **)(*param_1 + 0x388))
                          (param_1,uVar6,"getInstance",
                           "(Ljava/lang/String;)Ljava/security/KeyStore;");
        uVar8 = (**(code **)(*param_1 + 0x538))(param_1,"AndroidKeyStore");
        uVar7 = (**(code **)(*param_1 + 0x390))(param_1,uVar6,uVar7,uVar8);
        (**(code **)(*param_1 + 0xb8))(param_1,uVar8);
        uVar8 = (**(code **)(*param_1 + 0x108))
                          (param_1,uVar6,&DAT_00104568,
                           "(Ljava/security/KeyStore$LoadStoreParameter;)V");
        (**(code **)(*param_1 + 0x1e8))(param_1,uVar7,uVar8,0);
        uVar8 = (**(code **)(*param_1 + 0x538))(param_1,&local_d0);
        uVar6 = (**(code **)(*param_1 + 0x108))
                          (param_1,uVar6,"getCertificate",
                           "(Ljava/lang/String;)Ljava/security/cert/Certificate;");
        lVar3 = (**(code **)(*param_1 + 0x110))(param_1,uVar7,uVar6,uVar8);
        if (lVar3 == 0) {
          pcVar13 = "KeyStore, getCertificate() Fail.";
        }
        else {
          uVar6 = (**(code **)(*param_1 + 0x30))(param_1,"java/security/cert/Certificate");
          uVar6 = (**(code **)(*param_1 + 0x108))
                            (param_1,uVar6,"getPublicKey","()Ljava/security/PublicKey;");
          lVar3 = (**(code **)(*param_1 + 0x110))(param_1,lVar3,uVar6);
          (**(code **)(*param_1 + 0xb8))(param_1,uVar8);
          if (lVar3 != 0) {
            uVar6 = (**(code **)(*param_1 + 0x30))(param_1,"javax/crypto/Cipher");
            uVar7 = (**(code **)(*param_1 + 0x388))
                              (param_1,uVar6,"getInstance",
                               "(Ljava/lang/String;Ljava/lang/String;)Ljavax/crypto/Cipher;");
            uVar8 = (**(code **)(*param_1 + 0x538))(param_1,"RSA/ECB/PKCS1Padding");
            uVar9 = (**(code **)(*param_1 + 0x538))(param_1,"AndroidOpenSSL");
            uVar7 = (**(code **)(*param_1 + 0x390))(param_1,uVar6,uVar7,uVar8,uVar9);
            (**(code **)(*param_1 + 0xb8))(param_1,uVar8);
            (**(code **)(*param_1 + 0xb8))(param_1,uVar9);
            uVar6 = (**(code **)(*param_1 + 0x108))
                              (param_1,uVar6,&DAT_001049a3,"(ILjava/security/Key;)V");
            (**(code **)(*param_1 + 0x1e8))(param_1,uVar7,uVar6,1,lVar3);
            uVar6 = (**(code **)(*param_1 + 0x30))(param_1,"java/lang/StringBuffer");
            uVar8 = (**(code **)(*param_1 + 0x108))(param_1,uVar6,"<init>","(Ljava/lang/String;)V");
            uVar8 = (**(code **)(*param_1 + 0xe0))(param_1,uVar6,uVar8,param_5);
            uVar9 = (**(code **)(*param_1 + 0x108))
                              (param_1,uVar6,"append","(Ljava/lang/String;)Ljava/lang/StringBuffer;"
                              );
            uVar8 = (**(code **)(*param_1 + 0x110))(param_1,uVar8,uVar9,param_6);
            uVar6 = (**(code **)(*param_1 + 0x108))(param_1,uVar6,"toString","()Ljava/lang/String;")
            ;
            uVar6 = (**(code **)(*param_1 + 0x110))(param_1,uVar8,uVar6);
            uVar8 = (**(code **)(*param_1 + 0x30))(param_1,"javax/crypto/CipherOutputStream");
            uVar9 = (**(code **)(*param_1 + 0x108))
                              (param_1,uVar8,"<init>",
                               "(Ljava/io/OutputStream;Ljavax/crypto/Cipher;)V");
            uVar10 = (**(code **)(*param_1 + 0x30))(param_1,"java/io/FileOutputStream");
            uVar11 = (**(code **)(*param_1 + 0x108))
                               (param_1,uVar10,"<init>","(Ljava/lang/String;)V");
            uVar6 = (**(code **)(*param_1 + 0xe0))(param_1,uVar10,uVar11,uVar6);
            uVar6 = (**(code **)(*param_1 + 0xe0))(param_1,uVar8,uVar9,uVar6,uVar7);
            uVar7 = (**(code **)(*param_1 + 0x108))(param_1,uVar8,"write","([B)V");
            (**(code **)(*param_1 + 0x1e8))(param_1,uVar6,uVar7,uVar5);
            uVar7 = (**(code **)(*param_1 + 0x108))(param_1,uVar8,"close",&DAT_00104589);
            (**(code **)(*param_1 + 0x1e8))(param_1,uVar6,uVar7);
            (**(code **)(*param_1 + 0x600))(param_1,uVar5,local_e0,1);
            (**(code **)(*param_1 + 0x608))(param_1,uVar12,&local_b0,1);
            uVar12 = 1;
            goto LAB_0010c9c0;
          }
          pcVar13 = "KeyStore, getPublicKey() Fail.";
        }
      }
      __android_log_print(6,"AEROX_BSP_FINGER_NDK",pcVar13);
    }
  }
  uVar12 = 0;
LAB_0010c9c0:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}


