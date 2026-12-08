
undefined8 writeFinger2Buffer(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  int iVar14;
  long lVar15;
  byte *__s;
  byte abStack_50 [8];
  long local_48;
  
  lVar10 = tpidr_el0;
  local_48 = *(long *)(lVar10 + 0x28);
  __s = abStack_50 + -((ulong)DAT_0026976c * 4 + 0xf & 0x7fffffff0);
  if (0 < (int)DAT_0026976c) {
    memset(__s,0xff,(ulong)DAT_0026976c * 4);
  }
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar6 = *(undefined4 *)(param_2 + 0x18);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  bVar8 = param_2[0x1d];
  if (bVar8 < 0x50) {
    if (bVar8 == 0) {
LAB_001a481c:
      iVar14 = *(int *)(param_2 + 0x10);
      if (0x5c < iVar14) {
        iVar14 = 0x5c;
        goto LAB_001a4848;
      }
    }
    else if (bVar8 == 0x3e) {
      iVar14 = *(int *)(param_2 + 0x10);
      if (0x3e < iVar14) {
        iVar14 = 0x3e;
        goto LAB_001a4848;
      }
    }
    else {
LAB_001a4830:
      iVar14 = *(int *)(param_2 + 0x10);
    }
  }
  else {
    if (bVar8 != 0x50) {
      if (bVar8 != 0x5c) goto LAB_001a4830;
      goto LAB_001a481c;
    }
    iVar14 = *(int *)(param_2 + 0x10);
    if (iVar14 < 0x51) goto LAB_001a484c;
    iVar14 = 0x50;
LAB_001a4848:
    *(int *)(param_2 + 0x10) = iVar14;
  }
LAB_001a484c:
  param_1[0xe] = (char)uVar4;
  param_1[0xd] = (char)iVar14;
  param_1[0xf] = (char)((uint)uVar4 >> 8);
  param_1[0x10] = (char)uVar6;
  param_1[0x11] = (char)((uint)uVar6 >> 8);
  param_1[0x12] = param_2[0x1c];
  bVar8 = param_2[0x1d];
  param_1[0x13] = bVar8;
  if (bVar8 < 0x50) {
    if (bVar8 != 0) {
      if ((bVar8 == 0x3e) && (0 < *(int *)(param_2 + 0x10))) {
        lVar12 = 0;
        puVar13 = (uint *)(param_3 + 8);
        lVar15 = 0x20;
        do {
          iVar14 = (int)lVar15;
          if ((int)lVar12 == 0x38) {
            iVar14 = 0;
          }
          else if ((int)lVar12 == 0x3b) {
            iVar14 = 0x14;
          }
          uVar5 = puVar13[-1];
          uVar7 = *puVar13;
          cVar9 = *(char *)((long)puVar13 + -7);
          bVar8 = (char)puVar13[-2] << 1;
          uVar1 = -uVar5;
          if (-1 < (int)uVar5) {
            uVar1 = uVar5;
          }
          uVar2 = -uVar7;
          if (-1 < (int)uVar7) {
            uVar2 = uVar7;
          }
          *__s = bVar8;
          if (cVar9 != '\0') {
            *__s = bVar8 | 1;
          }
          uVar11 = puVar13[1];
          __s[1] = (byte)uVar1;
          __s[2] = (byte)uVar2;
          bVar8 = (byte)uVar11 & 0x1f | 0x80;
          if (-1 < (int)uVar5) {
            bVar8 = (byte)uVar11 & 0x1f;
          }
          bVar3 = bVar8 | 0x40;
          if (-1 < (int)uVar7) {
            bVar3 = bVar8;
          }
          cVar9 = *(char *)((long)puVar13 + 5);
          bVar8 = bVar3 | 0x20;
          if (uVar1 < 0x100) {
            bVar8 = bVar3;
          }
          bVar3 = bVar8 | 0x10;
          if (uVar2 < 0x100) {
            bVar3 = bVar8;
          }
          __s[3] = bVar3;
          if (cVar9 != '\0') {
            __s[3] = bVar3 | 0x20;
          }
          lVar12 = lVar12 + 1;
          puVar13 = puVar13 + 0x2c;
          *(undefined4 *)(param_1 + iVar14) = *(undefined4 *)__s;
          lVar15 = (long)iVar14 + 4;
          __s = __s + 4;
        } while (lVar12 < *(int *)(param_2 + 0x10));
      }
      goto LAB_001a4a5c;
    }
  }
  else if ((bVar8 != 0x50) && (bVar8 != 0x5c)) goto LAB_001a4a5c;
  if (0 < *(int *)(param_2 + 0x10)) {
    lVar12 = 0;
    puVar13 = (uint *)(param_3 + 8);
    lVar15 = 0x20;
    do {
      uVar5 = puVar13[-1];
      uVar7 = *puVar13;
      cVar9 = *(char *)((long)puVar13 + -7);
      bVar8 = (char)puVar13[-2] << 1;
      uVar1 = -uVar5;
      if (-1 < (int)uVar5) {
        uVar1 = uVar5;
      }
      uVar2 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar2 = uVar7;
      }
      *__s = bVar8;
      if (cVar9 != '\0') {
        *__s = bVar8 | 1;
      }
      uVar11 = puVar13[1];
      __s[1] = (byte)uVar1;
      __s[2] = (byte)uVar2;
      bVar8 = (byte)uVar11 & 0x1f | 0x80;
      if (-1 < (int)uVar5) {
        bVar8 = (byte)uVar11 & 0x1f;
      }
      cVar9 = *(char *)((long)puVar13 + 5);
      bVar3 = bVar8 | 0x40;
      if (-1 < (int)uVar7) {
        bVar3 = bVar8;
      }
      __s[3] = bVar3;
      if ((cVar9 != '\0') || (0xff < (uVar1 | uVar2))) {
        bVar8 = bVar3 | 0x20;
        if (cVar9 == '\0' && uVar1 < 0x100) {
          bVar8 = bVar3;
        }
        bVar3 = bVar8 | 0x10;
        if (uVar2 < 0x100) {
          bVar3 = bVar8;
        }
        __s[3] = bVar3;
      }
      lVar12 = lVar12 + 1;
      puVar13 = puVar13 + 0x2c;
      *(undefined4 *)(param_1 + (int)lVar15) = *(undefined4 *)__s;
      lVar15 = (long)(int)lVar15 + 4;
      __s = __s + 4;
    } while (lVar12 < *(int *)(param_2 + 0x10));
  }
LAB_001a4a5c:
  if (*(long *)(lVar10 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


