
int Decryption(int param_1,char *param_2,uint *param_3,undefined8 *param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *__dest;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  ulong __n;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 uVar20;
  int local_7dd0;
  undefined1 auStack_7dcc [16000];
  undefined1 auStack_3f4c [16000];
  undefined4 local_cc;
  uint local_c0;
  uint local_bc;
  byte local_b8;
  undefined7 uStack_b7;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  iVar14 = -0x72;
  if ((param_2 == (char *)0x0) || (param_4 == (undefined8 *)0x0)) goto LAB_001c13bc;
  if ((*param_2 == 'A') && ((param_2[1] == 'F' && (param_2[2] == 'T')))) {
    uVar3 = *(undefined4 *)param_2;
    bVar5 = param_2[8];
    bVar6 = param_2[9];
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    bVar7 = param_2[10];
    bVar8 = param_2[0xb];
    local_cc = uVar4;
    if ((param_2[0x10] == 'A') && ((param_2[0x11] == 'T' && (param_2[0x12] == 'D')))) {
      uVar18 = 0x10;
    }
    else {
      if ((param_2[0xc] != 'A') || ((param_2[0xd] != 'T' || (param_2[0xe] != 'D'))))
      goto LAB_001c13b8;
      uVar18 = 0xc;
    }
    uVar19 = (uint)(byte)param_2[4] << 0x18 | (uint)(byte)param_2[5] << 0x10 |
             (uint)(byte)param_2[6] << 8 | (uint)(byte)param_2[7];
    iVar14 = -0x73;
    if (uVar19 < 0x58) goto LAB_001c13bc;
    if (64000 < (int)uVar19) goto LAB_001c13bc;
    uVar19 = (uint)bVar5 << 0x18 | (uint)bVar6 << 0x10 | (uint)bVar7 << 8 | (uint)bVar8;
    if (0xfffffffb < uVar19 - 5) {
      uVar20 = *(undefined8 *)param_2;
      iVar14 = 0;
      param_4[1] = *(undefined8 *)(param_2 + 8);
      *param_4 = uVar20;
      uVar16 = uVar18;
      do {
        local_c0 = *(uint *)(param_2 + uVar18);
        local_78 = 0;
        uStack_80 = 0;
        local_88 = 0;
        uStack_87 = 0;
        uStack_90 = 0;
        uStack_8f = 0;
        local_98 = 0;
        uStack_97 = 0;
        uStack_a0 = 0;
        uStack_9f = 0;
        local_a8 = 0;
        uStack_a7 = 0;
        uStack_b0 = 0;
        uStack_af = 0;
        local_b8 = 0;
        uStack_b7 = 0;
        if ((local_c0 & 0xffffff) != 0x445441) goto LAB_001c13b8;
        iVar17 = (int)uVar18;
        local_bc = *(uint *)(param_2 + (iVar17 + 4));
        uVar11 = (local_bc & 0xff00ff00) >> 8 | (local_bc & 0xff00ff) << 8;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        if (uVar11 - 0x3e81 < 0xffffc180) goto LAB_001c13b8;
        uVar18 = (ulong)(iVar17 + 9);
        local_7dd0 = 0;
        pcVar2 = param_2 + uVar18;
        bVar9 = param_2[iVar17 + 8];
        iVar15 = (int)uVar16;
        uVar16 = (ulong)(iVar15 + 9U);
        __dest = (undefined8 *)((long)param_4 + uVar16);
        cVar10 = pcVar2[-1];
        *(undefined8 *)((long)__dest + -9) = *(undefined8 *)(pcVar2 + -9);
        *(char *)((long)__dest + -1) = cVar10;
        local_b8 = bVar9;
        memset(auStack_7dcc,0,16000);
        memset(auStack_3f4c,0,16000);
        __n = (ulong)(uVar11 - 9);
        __memcpy_chk(auStack_3f4c,pcVar2,__n,16000);
        if (bVar9 < 4) {
          if (bVar9 == 2) {
            iVar14 = DecryptBy3DES(param_1,auStack_3f4c,__n,auStack_7dcc,&local_7dd0);
          }
          else if (bVar9 == 3) {
            iVar14 = DecryptByAES(param_1,auStack_3f4c,__n,auStack_7dcc,&local_7dd0);
          }
          else {
LAB_001c156c:
            iVar14 = DecryptBySeed(param_1,auStack_3f4c,__n,auStack_7dcc,&local_7dd0);
          }
        }
        else if (bVar9 == 4) {
          iVar14 = DecryptByAES256(param_1,auStack_3f4c,__n,auStack_7dcc,&local_7dd0);
        }
        else if (bVar9 != 6) goto LAB_001c156c;
        iVar13 = local_7dd0;
        if (-1 < iVar14) {
          if (local_b8 == 6) {
            memcpy(__dest,auStack_3f4c,__n);
            uVar1 = uVar11 + iVar15;
          }
          else {
            uVar1 = (local_7dd0 - (uVar11 - 9)) + uVar11;
            uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
            *(uint *)((long)param_4 + (ulong)(iVar15 + 4)) = uVar1 >> 0x10 | uVar1 << 0x10;
            memcpy(__dest,auStack_7dcc,(long)local_7dd0);
            uVar1 = iVar13 + iVar15 + 9U;
          }
          uVar16 = (ulong)uVar1;
          *param_3 = uVar1;
          *(char *)((long)param_4 + 5) = (char)(uVar1 >> 0x10);
          *(char *)((long)param_4 + 4) = (char)(uVar1 >> 0x18);
          *(undefined4 *)param_4 = uVar3;
          *(char *)((long)param_4 + 7) = (char)uVar1;
          *(byte *)(param_4 + 1) = bVar5;
          *(byte *)((long)param_4 + 9) = bVar6;
          *(char *)((long)param_4 + 6) = (char)(uVar1 >> 8);
          *(byte *)((long)param_4 + 0xb) = bVar8;
          *(byte *)((long)param_4 + 10) = bVar7;
          *(undefined4 *)((long)param_4 + 0xc) = uVar4;
          uStack_af = (undefined7)__dest[1];
          local_a8 = (undefined1)((ulong)__dest[1] >> 0x38);
          uStack_b7 = (undefined7)*__dest;
          uStack_b0 = (undefined1)((ulong)*__dest >> 0x38);
          uStack_9f = (undefined7)__dest[3];
          local_98 = (undefined1)((ulong)__dest[3] >> 0x38);
          uStack_a7 = (undefined7)__dest[2];
          uStack_a0 = (undefined1)((ulong)__dest[2] >> 0x38);
          uStack_80 = *(undefined8 *)((long)__dest + 0x37);
          uStack_8f = (undefined7)__dest[5];
          uStack_97 = (undefined7)__dest[4];
          uStack_90 = (undefined1)((ulong)__dest[4] >> 0x38);
          local_88 = (undefined1)*(undefined8 *)((long)__dest + 0x2f);
          uStack_87 = (undefined7)((ulong)*(undefined8 *)((long)__dest + 0x2f) >> 8);
          iVar15 = Aerox_DeviceID2Int(&uStack_9f);
          if (iVar15 != param_1) goto LAB_001c13b8;
          uVar18 = (ulong)(uVar11 + iVar17);
        }
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
      goto LAB_001c13bc;
    }
  }
LAB_001c13b8:
  iVar14 = -0x73;
LAB_001c13bc:
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return iVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


