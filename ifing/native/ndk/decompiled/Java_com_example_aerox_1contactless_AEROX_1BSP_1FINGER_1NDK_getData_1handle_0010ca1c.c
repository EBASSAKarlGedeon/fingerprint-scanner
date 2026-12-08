
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_getData_1handle
               (long *param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined8 param_5,
               undefined8 param_6)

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
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  char *pcVar16;
  code *pcVar17;
  ulong uVar18;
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
  uStack_c8 = _UNK_00104ed4;
  local_d0 = _DAT_00104ecc;
  uStack_b8 = _UNK_00104ee4;
  uStack_c0 = _DAT_00104edc;
  lVar3 = __strlen_chk(&local_d0,0x20);
  if (lVar3 != 0) {
    uVar18 = 0;
    do {
      *(byte *)((long)&local_d0 + uVar18) = ~*(byte *)((long)&local_d0 + uVar18);
      uVar18 = uVar18 + 1;
      uVar4 = __strlen_chk(&local_d0,0x20);
    } while (uVar18 < uVar4);
  }
  if (DAT_00118848 == '\x01') {
    if ((int)param_4 < 0x12) {
      __android_log_print(6,"AEROX_BSP_FINGER_NDK","os version error.",0);
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0xd0))(param_1,0x24);
      if (iVar2 < 0) {
        pcVar16 = "out of memory error.";
LAB_0010cf54:
        __android_log_print(6,"AEROX_BSP_FINGER_NDK",pcVar16);
      }
      else {
        iVar2 = FUN_0010baac(param_1,param_3,0x10,&local_b0);
        if (iVar2 == 0) {
          pcVar17 = *(code **)(*param_1 + 0x588);
          uVar5 = __strlen_chk(&local_b0,0x40);
          uVar5 = (*pcVar17)(param_1,uVar5);
          pcVar17 = *(code **)(*param_1 + 0x688);
          uVar14 = __strlen_chk(&local_b0,0x40);
          (*pcVar17)(param_1,uVar5,0,uVar14,&local_b0);
          uStack_a8 = 0;
          local_b0 = 0;
          uStack_98 = 0;
          uStack_a0 = 0;
          uStack_88 = 0;
          local_90 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          uVar14 = (**(code **)(*param_1 + 0x30))(param_1,"java/security/KeyStore");
          uVar6 = (**(code **)(*param_1 + 0x388))
                            (param_1,uVar14,"getInstance",
                             "(Ljava/lang/String;)Ljava/security/KeyStore;");
          uVar7 = (**(code **)(*param_1 + 0x538))(param_1,"AndroidKeyStore");
          uVar6 = (**(code **)(*param_1 + 0x390))(param_1,uVar14,uVar6,uVar7);
          (**(code **)(*param_1 + 0xb8))(param_1,uVar7);
          uVar7 = (**(code **)(*param_1 + 0x108))
                            (param_1,uVar14,&DAT_00104568,
                             "(Ljava/security/KeyStore$LoadStoreParameter;)V");
          (**(code **)(*param_1 + 0x1e8))(param_1,uVar6,uVar7,0);
          uVar7 = (**(code **)(*param_1 + 0x538))(param_1,&local_d0);
          uVar14 = (**(code **)(*param_1 + 0x108))
                             (param_1,uVar14,"getKey","(Ljava/lang/String;[C)Ljava/security/Key;");
          lVar3 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,uVar14,uVar7,uVar5);
          (**(code **)(*param_1 + 0xb8))(param_1,uVar7);
          if (lVar3 != 0) {
            uVar14 = (**(code **)(*param_1 + 0x30))(param_1,"java/lang/StringBuffer");
            uVar6 = (**(code **)(*param_1 + 0x108))(param_1,uVar14,"<init>","(Ljava/lang/String;)V")
            ;
            uVar6 = (**(code **)(*param_1 + 0xe0))(param_1,uVar14,uVar6,param_5);
            uVar7 = (**(code **)(*param_1 + 0x108))
                              (param_1,uVar14,"append",
                               "(Ljava/lang/String;)Ljava/lang/StringBuffer;");
            uVar6 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,uVar7,param_6);
            uVar14 = (**(code **)(*param_1 + 0x108))
                               (param_1,uVar14,"toString","()Ljava/lang/String;");
            uVar14 = (**(code **)(*param_1 + 0x110))(param_1,uVar6,uVar14);
            uVar6 = (**(code **)(*param_1 + 0x30))(param_1,"javax/crypto/Cipher");
            uVar7 = (**(code **)(*param_1 + 0x388))
                              (param_1,uVar6,"getInstance",
                               "(Ljava/lang/String;)Ljavax/crypto/Cipher;");
            uVar8 = (**(code **)(*param_1 + 0x388))
                              (param_1,uVar6,"getInstance",
                               "(Ljava/lang/String;Ljava/lang/String;)Ljavax/crypto/Cipher;");
            uVar9 = (**(code **)(*param_1 + 0x108))
                              (param_1,uVar6,&DAT_001049a3,"(ILjava/security/Key;)V");
            uVar10 = (**(code **)(*param_1 + 0x30))(param_1,"javax/crypto/CipherInputStream");
            uVar11 = (**(code **)(*param_1 + 0x108))
                               (param_1,uVar10,"<init>",
                                "(Ljava/io/InputStream;Ljavax/crypto/Cipher;)V");
            uVar12 = (**(code **)(*param_1 + 0x30))(param_1,"java/io/FileInputStream");
            uVar13 = (**(code **)(*param_1 + 0x108))
                               (param_1,uVar12,"<init>","(Ljava/lang/String;)V");
            uVar14 = (**(code **)(*param_1 + 0xe0))(param_1,uVar12,uVar13,uVar14);
            uVar12 = (**(code **)(*param_1 + 0x538))(param_1,"RSA/ECB/PKCS1Padding");
            uVar13 = (**(code **)(*param_1 + 0x538))(param_1,"AndroidOpenSSL");
            if (param_4 < 0x17) {
              uVar6 = (**(code **)(*param_1 + 0x390))(param_1,uVar6,uVar8,uVar12,uVar13);
            }
            else {
              uVar6 = (**(code **)(*param_1 + 0x390))(param_1,uVar6,uVar7,uVar12);
            }
            (**(code **)(*param_1 + 0x1e8))(param_1,uVar6,uVar9,2,lVar3);
            (**(code **)(*param_1 + 0xb8))(param_1,uVar12);
            (**(code **)(*param_1 + 0xb8))(param_1,uVar13);
            lVar3 = (**(code **)(*param_1 + 0xe0))(param_1,uVar10,uVar11,uVar14,uVar6);
            if (lVar3 != 0) {
              uVar14 = (**(code **)(*param_1 + 0x108))(param_1,uVar10,&DAT_001047ed,&DAT_00104c08);
              uVar6 = (**(code **)(*param_1 + 0x108))(param_1,uVar10,"close",&DAT_00104589);
              lVar15 = AEROX_BSP_MEMORY_CALLOC(0xf5,1);
              uVar18 = 0;
              do {
                iVar2 = (**(code **)(*param_1 + 0x188))(param_1,lVar3,uVar14);
                if (iVar2 == -1) goto LAB_0010d0cc;
                *(char *)(lVar15 + uVar18) = (char)iVar2;
                uVar18 = uVar18 + 1;
              } while (uVar18 != 0xf5);
              __android_log_print(6,"AEROX_BSP_FINGER_NDK",
                                  "KeyStore Data: Out of array size(%dBytes)",0xf5);
              uVar18 = 0xffffffff;
LAB_0010d0cc:
              (**(code **)(*param_1 + 0x1e8))(param_1,lVar3,uVar6);
              if ((int)uVar18 < 1) {
                uVar14 = 0;
              }
              else {
                uVar14 = AEROX_SECURE_CREATE_OBJECT(uVar18 & 0xffffffff,lVar15,1);
              }
              if (lVar15 != 0) {
                AEROX_BSP_MEMORY_FREE(lVar15);
              }
              (**(code **)(*param_1 + 0x608))(param_1,uVar5,&local_b0,1);
              goto LAB_0010cf60;
            }
            pcVar16 = "KeyStore cipherInputStreamObject is NULL";
            goto LAB_0010cf54;
          }
        }
      }
    }
  }
  uVar14 = 0;
LAB_0010cf60:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar14);
}


