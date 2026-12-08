
void FUN_001eab2c(undefined8 *param_1,undefined8 *param_2,undefined1 param_3,long param_4,
                 ulong param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_54 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_54[0] = param_3;
LAB_001eab64:
  do {
    puVar9 = param_1;
    uVar4 = (long)param_2 - (long)puVar9 >> 4;
    if ((long)uVar4 < 3) {
      if (uVar4 < 2) {
        return;
      }
      if (uVar4 == 2) {
        uVar14 = param_2[-1];
        uVar13 = param_2[-2];
        uVar17 = puVar9[1];
        uVar16 = *puVar9;
        iVar2 = FUN_00216e9c();
        if (-1 < iVar2) {
          return;
        }
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
LAB_001eb4d8:
        param_2[-1] = uVar17;
        param_2[-2] = uVar16;
        return;
      }
    }
    else {
      if (uVar4 == 3) {
        uVar17 = puVar9[1];
        uVar16 = *puVar9;
        uVar14 = puVar9[3];
        uVar13 = puVar9[2];
        uVar20 = param_2[-1];
        uVar19 = param_2[-2];
        iVar2 = FUN_00216e9c();
        if (iVar2 < 0) {
          iVar2 = FUN_00216e9c(uVar19,uVar13);
          if (iVar2 < 0) {
            puVar9[1] = uVar20;
            *puVar9 = uVar19;
          }
          else {
            puVar9[1] = uVar14;
            *puVar9 = uVar13;
            puVar9[3] = uVar17;
            puVar9[2] = uVar16;
            uVar14 = param_2[-1];
            uVar13 = param_2[-2];
            iVar2 = FUN_00216e9c();
            if (-1 < iVar2) {
              return;
            }
            puVar9[3] = uVar14;
            puVar9[2] = uVar13;
          }
          goto LAB_001eb4d8;
        }
        iVar2 = FUN_00216e9c(uVar19,uVar13);
        if (-1 < iVar2) {
          return;
        }
        puVar9[3] = uVar20;
        puVar9[2] = uVar19;
        param_2[-1] = uVar14;
        param_2[-2] = uVar13;
        uStack_78 = puVar9[1];
        uVar16 = *puVar9;
        uStack_68 = puVar9[3];
        uVar13 = puVar9[2];
        goto LAB_001eb494;
      }
      if (uVar4 == 4) {
        uVar20 = puVar9[1];
        uVar19 = *puVar9;
        uVar16 = puVar9[3];
        uVar13 = puVar9[2];
        puVar6 = puVar9 + 2;
        uVar17 = puVar9[5];
        uVar14 = puVar9[4];
        puVar5 = puVar9 + 4;
        iVar2 = FUN_00216e9c(uVar13,uVar19);
        puVar7 = puVar9;
        local_70 = uVar14;
        uStack_68 = uVar17;
        if (iVar2 < 0) {
          iVar2 = FUN_00216e9c(uVar14,uVar13);
          puVar8 = puVar5;
          uVar15 = uVar19;
          uVar18 = uVar20;
          if (-1 < iVar2) {
            puVar9[1] = uVar16;
            *puVar9 = uVar13;
            puVar9[3] = uVar20;
            puVar9[2] = uVar19;
            iVar2 = FUN_00216e9c(uVar14,uVar19);
            puVar7 = puVar6;
            if (-1 < iVar2) goto LAB_001eb444;
          }
LAB_001eb3c8:
          puVar8[1] = uVar20;
          *puVar8 = uVar19;
          puVar7[1] = uVar17;
          *puVar7 = uVar14;
          local_70 = uVar15;
          uStack_68 = uVar18;
        }
        else {
          iVar2 = FUN_00216e9c(uVar14,uVar13);
          if (iVar2 < 0) {
            puVar9[5] = uVar16;
            *puVar5 = uVar13;
            puVar9[3] = uVar17;
            *puVar6 = uVar14;
            iVar2 = FUN_00216e9c(uVar14,uVar19);
            puVar8 = puVar6;
            uVar15 = uVar13;
            uVar18 = uVar16;
            local_70 = uVar13;
            uStack_68 = uVar16;
            if (iVar2 < 0) goto LAB_001eb3c8;
          }
        }
LAB_001eb444:
        uVar16 = param_2[-1];
        uVar13 = param_2[-2];
        iVar2 = FUN_00216e9c(uVar13,local_70);
        if (-1 < iVar2) {
          return;
        }
        puVar9[5] = uVar16;
        *puVar5 = uVar13;
        param_2[-1] = uStack_68;
        param_2[-2] = local_70;
        uStack_68 = puVar9[5];
        uVar13 = *puVar5;
        uVar17 = puVar9[3];
        uVar14 = *puVar6;
        iVar2 = FUN_00216e9c();
        if (-1 < iVar2) {
          return;
        }
        uStack_78 = puVar9[1];
        uVar16 = *puVar9;
        puVar9[3] = uStack_68;
        puVar9[2] = uVar13;
        puVar9[5] = uVar17;
        puVar9[4] = uVar14;
LAB_001eb494:
        iVar2 = FUN_00216e9c(uVar13,uVar16);
        if (-1 < iVar2) {
          return;
        }
        puVar9[1] = uStack_68;
        *puVar9 = uVar13;
        puVar9[3] = uStack_78;
        puVar9[2] = uVar16;
        return;
      }
      if (uVar4 == 5) {
        FUN_001f1810(puVar9,puVar9 + 2,puVar9 + 4,puVar9 + 6,param_2 + -2);
        return;
      }
    }
    if ((long)uVar4 < 0x18) {
      puVar6 = puVar9 + 2;
      if ((param_5 & 1) == 0) {
        if (puVar9 == param_2 || puVar6 == param_2) {
          return;
        }
        do {
          puVar5 = puVar6;
          uVar17 = puVar9[1];
          uVar16 = *puVar9;
          uVar14 = puVar9[3];
          uVar13 = puVar9[2];
          iVar2 = FUN_00216e9c();
          puVar9 = puVar5;
          if (iVar2 < 0) {
            do {
              puVar6 = puVar9;
              puVar6[1] = uVar17;
              *puVar6 = uVar16;
              uVar17 = puVar6[-3];
              uVar16 = puVar6[-4];
              iVar2 = FUN_00216e9c(uVar13);
              puVar9 = puVar6 + -2;
            } while (iVar2 < 0);
            puVar6[-1] = uVar14;
            puVar6[-2] = uVar13;
          }
          puVar6 = puVar5 + 2;
          puVar9 = puVar5;
        } while (puVar5 + 2 != param_2);
        return;
      }
      if (puVar9 == param_2 || puVar6 == param_2) {
        return;
      }
      lVar10 = 0;
      puVar5 = puVar9;
      do {
        puVar7 = puVar6;
        uVar17 = puVar5[1];
        uVar16 = *puVar5;
        uVar14 = puVar5[3];
        uVar13 = puVar5[2];
        iVar2 = FUN_00216e9c();
        lVar1 = lVar10;
        if (iVar2 < 0) {
          do {
            lVar11 = lVar1;
            *(undefined8 *)((long)puVar9 + lVar11 + 0x18) = uVar17;
            *(undefined8 *)((long)puVar9 + lVar11 + 0x10) = uVar16;
            puVar6 = puVar9;
            if (lVar11 == 0) goto LAB_001eb2dc;
            uVar17 = *(undefined8 *)((long)puVar9 + lVar11 + -8);
            uVar16 = *(undefined8 *)((long)puVar9 + lVar11 + -0x10);
            iVar2 = FUN_00216e9c(uVar13);
            lVar1 = lVar11 + -0x10;
          } while (iVar2 < 0);
          puVar6 = (undefined8 *)((long)puVar9 + lVar11);
LAB_001eb2dc:
          puVar6[1] = uVar14;
          *puVar6 = uVar13;
        }
        puVar6 = puVar7 + 2;
        lVar10 = lVar10 + 0x10;
        puVar5 = puVar7;
        if (puVar6 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (puVar9 == param_2) {
        return;
      }
      FUN_001f1a68(puVar9,param_2,param_2,local_54);
      return;
    }
    uVar16 = param_2[-1];
    uVar13 = param_2[-2];
    puVar6 = puVar9 + (uVar4 & 0xfffffffffffffffe);
    if (uVar4 < 0x81) {
      uVar17 = puVar9[1];
      uVar14 = *puVar9;
      uVar20 = puVar6[1];
      uVar19 = *puVar6;
      iVar2 = FUN_00216e9c();
      if (iVar2 < 0) {
        iVar2 = FUN_00216e9c(uVar13,uVar14);
        if (iVar2 < 0) {
          puVar6[1] = uVar16;
          *puVar6 = uVar13;
        }
        else {
          puVar6[1] = uVar17;
          *puVar6 = uVar14;
          puVar9[1] = uVar20;
          *puVar9 = uVar19;
          uVar16 = param_2[-1];
          uVar13 = param_2[-2];
          iVar2 = FUN_00216e9c();
          if (-1 < iVar2) goto LAB_001eaf44;
          puVar9[1] = uVar16;
          *puVar9 = uVar13;
        }
        param_2[-1] = uVar20;
        param_2[-2] = uVar19;
      }
      else {
        iVar2 = FUN_00216e9c(uVar13,uVar14);
        if (iVar2 < 0) {
          puVar9[1] = uVar16;
          *puVar9 = uVar13;
          param_2[-1] = uVar17;
          param_2[-2] = uVar14;
          uVar16 = puVar9[1];
          uVar13 = *puVar9;
          uVar17 = puVar6[1];
          uVar14 = *puVar6;
          iVar2 = FUN_00216e9c();
          if (iVar2 < 0) {
            puVar6[1] = uVar16;
            *puVar6 = uVar13;
            puVar9[1] = uVar17;
            *puVar9 = uVar14;
          }
        }
      }
    }
    else {
      uVar17 = puVar6[1];
      uVar14 = *puVar6;
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      iVar2 = FUN_00216e9c();
      if (iVar2 < 0) {
        iVar2 = FUN_00216e9c(uVar13,uVar14);
        if (iVar2 < 0) {
          puVar9[1] = uVar16;
          *puVar9 = uVar13;
        }
        else {
          puVar9[1] = uVar17;
          *puVar9 = uVar14;
          puVar6[1] = uVar20;
          *puVar6 = uVar19;
          uVar16 = param_2[-1];
          uVar13 = param_2[-2];
          iVar2 = FUN_00216e9c();
          if (-1 < iVar2) goto LAB_001eacdc;
          puVar6[1] = uVar16;
          *puVar6 = uVar13;
        }
        param_2[-1] = uVar20;
        param_2[-2] = uVar19;
      }
      else {
        iVar2 = FUN_00216e9c(uVar13,uVar14);
        if (iVar2 < 0) {
          puVar6[1] = uVar16;
          *puVar6 = uVar13;
          param_2[-1] = uVar17;
          param_2[-2] = uVar14;
          uVar16 = puVar6[1];
          uVar13 = *puVar6;
          uVar17 = puVar9[1];
          uVar14 = *puVar9;
          iVar2 = FUN_00216e9c();
          if (iVar2 < 0) {
            puVar9[1] = uVar16;
            *puVar9 = uVar13;
            puVar6[1] = uVar17;
            *puVar6 = uVar14;
          }
        }
      }
LAB_001eacdc:
      uVar16 = puVar6[-1];
      uVar13 = puVar6[-2];
      uVar17 = puVar9[3];
      uVar14 = puVar9[2];
      puVar5 = puVar6 + -2;
      uVar20 = param_2[-3];
      uVar19 = param_2[-4];
      iVar2 = FUN_00216e9c();
      if (iVar2 < 0) {
        iVar2 = FUN_00216e9c(uVar19,uVar13);
        if (iVar2 < 0) {
          puVar9[3] = uVar20;
          puVar9[2] = uVar19;
        }
        else {
          puVar9[3] = uVar16;
          puVar9[2] = uVar13;
          puVar6[-1] = uVar17;
          *puVar5 = uVar14;
          uVar16 = param_2[-3];
          uVar13 = param_2[-4];
          iVar2 = FUN_00216e9c();
          if (-1 < iVar2) goto LAB_001eadc4;
          puVar6[-1] = uVar16;
          *puVar5 = uVar13;
        }
        param_2[-3] = uVar17;
        param_2[-4] = uVar14;
      }
      else {
        iVar2 = FUN_00216e9c(uVar19,uVar13);
        if (iVar2 < 0) {
          puVar6[-1] = uVar20;
          *puVar5 = uVar19;
          param_2[-3] = uVar16;
          param_2[-4] = uVar13;
          uVar16 = puVar6[-1];
          uVar13 = *puVar5;
          uVar17 = puVar9[3];
          uVar14 = puVar9[2];
          iVar2 = FUN_00216e9c();
          if (iVar2 < 0) {
            puVar9[3] = uVar16;
            puVar9[2] = uVar13;
            puVar6[-1] = uVar17;
            *puVar5 = uVar14;
          }
        }
      }
LAB_001eadc4:
      uVar16 = puVar6[3];
      uVar13 = puVar6[2];
      uVar17 = puVar9[5];
      uVar14 = puVar9[4];
      puVar7 = puVar6 + 2;
      uVar20 = param_2[-5];
      uVar19 = param_2[-6];
      iVar2 = FUN_00216e9c();
      if (iVar2 < 0) {
        iVar2 = FUN_00216e9c(uVar19,uVar13);
        if (iVar2 < 0) {
          puVar9[5] = uVar20;
          puVar9[4] = uVar19;
        }
        else {
          puVar9[5] = uVar16;
          puVar9[4] = uVar13;
          puVar6[3] = uVar17;
          *puVar7 = uVar14;
          uVar16 = param_2[-5];
          uVar13 = param_2[-6];
          iVar2 = FUN_00216e9c();
          if (-1 < iVar2) goto LAB_001eae78;
          puVar6[3] = uVar16;
          *puVar7 = uVar13;
        }
        param_2[-5] = uVar17;
        param_2[-6] = uVar14;
      }
      else {
        iVar2 = FUN_00216e9c(uVar19,uVar13);
        if (iVar2 < 0) {
          puVar6[3] = uVar20;
          *puVar7 = uVar19;
          param_2[-5] = uVar16;
          param_2[-6] = uVar13;
          uVar16 = puVar6[3];
          uVar13 = *puVar7;
          uVar17 = puVar9[5];
          uVar14 = puVar9[4];
          iVar2 = FUN_00216e9c();
          if (iVar2 < 0) {
            puVar9[5] = uVar16;
            puVar9[4] = uVar13;
            puVar6[3] = uVar17;
            *puVar7 = uVar14;
          }
        }
      }
LAB_001eae78:
      uVar16 = puVar6[1];
      uVar13 = *puVar6;
      uVar17 = puVar6[3];
      uVar14 = *puVar7;
      uVar20 = puVar6[-1];
      uVar19 = *puVar5;
      iVar2 = FUN_00216e9c(uVar13);
      if (iVar2 < 0) {
        iVar2 = FUN_00216e9c(uVar14,uVar13);
        if (-1 < iVar2) {
          puVar6[-1] = uVar16;
          *puVar5 = uVar13;
          puVar6[1] = uVar20;
          *puVar6 = uVar19;
          iVar2 = FUN_00216e9c(uVar14);
          puVar5 = puVar6;
          uVar15 = uVar19;
          uVar13 = uVar14;
          uVar18 = uVar20;
          uVar16 = uVar17;
          if (-1 < iVar2) goto LAB_001eaf38;
        }
LAB_001eaf20:
        puVar5[1] = uVar17;
        *puVar5 = uVar14;
        puVar7[1] = uVar20;
        *puVar7 = uVar19;
        uVar15 = uVar13;
        uVar18 = uVar16;
      }
      else {
        iVar2 = FUN_00216e9c(uVar14,uVar13);
        uVar15 = uVar13;
        uVar18 = uVar16;
        if (iVar2 < 0) {
          puVar6[3] = uVar16;
          *puVar7 = uVar13;
          puVar6[1] = uVar17;
          *puVar6 = uVar14;
          iVar2 = FUN_00216e9c(uVar14,uVar19);
          puVar7 = puVar6;
          uVar15 = uVar14;
          uVar13 = uVar19;
          uVar18 = uVar17;
          uVar16 = uVar20;
          if (iVar2 < 0) goto LAB_001eaf20;
        }
      }
LAB_001eaf38:
      uVar16 = puVar9[1];
      uVar13 = *puVar9;
      puVar9[1] = uVar18;
      *puVar9 = uVar15;
      puVar6[1] = uVar16;
      *puVar6 = uVar13;
    }
LAB_001eaf44:
    uVar16 = puVar9[1];
    uVar13 = *puVar9;
    param_4 = param_4 + -1;
    param_1 = puVar9;
    if (((param_5 & 1) == 0) && (iVar2 = FUN_00216e9c(puVar9[-2]), -1 < iVar2)) {
      iVar2 = FUN_00216e9c(uVar13,param_2[-2]);
      puVar6 = puVar9;
      if (iVar2 < 0) {
        do {
          param_1 = puVar6 + 2;
          iVar2 = FUN_00216e9c(uVar13,puVar6[2]);
          puVar6 = param_1;
        } while (-1 < iVar2);
      }
      else {
        do {
          param_1 = param_1 + 2;
          if (param_2 <= param_1) break;
          iVar2 = FUN_00216e9c(uVar13,*param_1);
        } while (-1 < iVar2);
      }
      puVar6 = param_2;
      puVar5 = param_2;
      if (param_1 < param_2) {
        do {
          puVar5 = puVar6 + -2;
          iVar2 = FUN_00216e9c(uVar13,puVar6[-2]);
          puVar6 = puVar5;
        } while (iVar2 < 0);
      }
      if (param_1 < puVar5) {
        uVar19 = param_1[1];
        uVar14 = *param_1;
        uVar20 = puVar5[1];
        uVar17 = *puVar5;
        do {
          param_1[1] = uVar20;
          *param_1 = uVar17;
          puVar5[1] = uVar19;
          *puVar5 = uVar14;
          puVar6 = param_1;
          do {
            param_1 = puVar6 + 2;
            uVar19 = puVar6[3];
            uVar14 = *param_1;
            iVar2 = FUN_00216e9c(uVar13);
            puVar6 = param_1;
          } while (-1 < iVar2);
          do {
            uVar20 = puVar5[-1];
            uVar17 = puVar5[-2];
            puVar5 = puVar5 + -2;
            iVar2 = FUN_00216e9c(uVar13);
          } while (iVar2 < 0);
        } while (param_1 < puVar5);
      }
      puVar6 = param_1 + -2;
      if (puVar6 != puVar9) {
        uVar14 = *puVar6;
        puVar9[1] = param_1[-1];
        *puVar9 = uVar14;
      }
      param_5 = 0;
      param_1[-1] = uVar16;
      *puVar6 = uVar13;
      goto LAB_001eab64;
    }
    lVar10 = 0;
    do {
      lVar1 = lVar10 + 0x10;
      uStack_78 = *(undefined8 *)((long)puVar9 + lVar10 + 0x18);
      local_80 = *(undefined8 *)((long)puVar9 + lVar10 + 0x10);
      iVar2 = FUN_00216e9c();
      lVar10 = lVar1;
    } while (iVar2 < 0);
    puVar6 = (undefined8 *)((long)puVar9 + lVar1);
    puVar5 = param_2;
    if (lVar1 == 0x10) {
      do {
        if (puVar5 <= puVar6) break;
        puVar7 = puVar5 + -2;
        puVar5 = puVar5 + -2;
        iVar2 = FUN_00216e9c(*puVar7);
      } while (-1 < iVar2);
    }
    else {
      do {
        puVar7 = puVar5 + -2;
        puVar5 = puVar5 + -2;
        iVar2 = FUN_00216e9c(*puVar7);
      } while (-1 < iVar2);
    }
    if (puVar6 < puVar5) {
      uVar17 = puVar5[1];
      uVar14 = *puVar5;
      puVar8 = puVar6;
      puVar12 = puVar5;
      do {
        puVar8[1] = uVar17;
        *puVar8 = uVar14;
        puVar12[1] = uStack_78;
        *puVar12 = local_80;
        do {
          puVar7 = puVar8;
          puVar8 = puVar7 + 2;
          uStack_78 = puVar7[3];
          local_80 = *puVar8;
          iVar2 = FUN_00216e9c(local_80,uVar13);
        } while (iVar2 < 0);
        do {
          uVar17 = puVar12[-1];
          uVar14 = puVar12[-2];
          puVar12 = puVar12 + -2;
          iVar2 = FUN_00216e9c(uVar14,uVar13);
        } while (-1 < iVar2);
      } while (puVar8 < puVar12);
    }
    else {
      puVar7 = puVar6 + -2;
    }
    if (puVar7 != puVar9) {
      uVar14 = *puVar7;
      puVar9[1] = puVar7[1];
      *puVar9 = uVar14;
    }
    puVar7[1] = uVar16;
    *puVar7 = uVar13;
    if (puVar6 < puVar5) {
LAB_001eb098:
      FUN_001eab2c(puVar9,puVar7);
      param_5 = 0;
      param_1 = puVar7 + 2;
    }
    else {
      uVar4 = FUN_001f13f4(puVar9,puVar7);
      uVar3 = FUN_001f13f4(puVar7 + 2,param_2);
      if ((uVar3 & 1) == 0) {
        param_1 = puVar7 + 2;
        if ((uVar4 & 1) == 0) goto LAB_001eb098;
      }
      else {
        param_2 = puVar7;
        if ((uVar4 & 1) != 0) {
          return;
        }
      }
    }
  } while( true );
}


