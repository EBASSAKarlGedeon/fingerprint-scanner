
int Encryption(undefined4 param_1,char *param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  char *__src;
  void *__dest;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  ulong __n;
  uint uVar16;
  uint uVar17;
  int local_7d80;
  undefined1 auStack_7d7c [16000];
  undefined1 auStack_3efc [16000];
  undefined4 local_7c;
  long local_70;
  
  iVar13 = -0x72;
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  if ((param_2 != (char *)0x0) && (param_4 != (undefined4 *)0x0)) {
    if ((*param_2 == 'A') && ((param_2[1] == 'F' && (param_2[2] == 'T')))) {
      bVar6 = param_2[8];
      bVar7 = param_2[9];
      iVar13 = 0;
      bVar8 = param_2[10];
      bVar9 = param_2[0xb];
      uVar3 = *(undefined4 *)param_2;
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      uVar17 = (uint)bVar6 << 0x18 | (uint)bVar7 << 0x10 | (uint)bVar8 << 8 | (uint)bVar9;
      local_7c = uVar4;
      if (uVar17 != 0) {
        uVar16 = 0x10;
        uVar15 = 0x10;
        do {
          if ((*(uint *)(param_2 + uVar15) & 0xffffff) != 0x445441) goto LAB_001c123c;
          uVar1 = uVar15 + 9;
          uVar2 = uVar16 + 9;
          __src = param_2 + uVar1;
          uVar14 = *(undefined8 *)(__src + -9);
          __dest = (void *)((long)param_4 + (ulong)uVar2);
          uVar5 = *(uint *)(param_2 + (uVar15 + 4));
          bVar10 = param_2[uVar15 + 8];
          *(char *)((long)__dest + -1) = __src[-1];
          *(undefined8 *)((long)__dest + -9) = uVar14;
          local_7d80 = 0;
          memset(auStack_7d7c,0,16000);
          memset(auStack_3efc,0,16000);
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
          __n = (ulong)(uVar5 - 9);
          __memcpy_chk(auStack_3efc,__src,__n,16000);
          if (bVar10 < 4) {
            if (bVar10 == 2) {
              iVar13 = EncryptBy3DES(param_1,auStack_3efc,__n,auStack_7d7c,&local_7d80);
            }
            else if (bVar10 == 3) {
              iVar13 = EncryptByAES(param_1,auStack_3efc,__n,auStack_7d7c,&local_7d80);
            }
            else {
LAB_001c1198:
              iVar13 = EncryptBySeed(param_1,auStack_3efc,__n,auStack_7d7c,&local_7d80);
            }
LAB_001c11f4:
            iVar12 = local_7d80;
            if (-1 < iVar13) {
              if (bVar10 == 6) {
LAB_001c1024:
                memcpy(__dest,__src,__n);
                uVar2 = uVar5 + uVar16;
              }
              else {
                uVar1 = (local_7d80 - (uVar5 - 9)) + uVar5;
                uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
                *(uint *)((long)param_4 + (ulong)(uVar16 + 4)) = uVar1 >> 0x10 | uVar1 << 0x10;
                memcpy(__dest,auStack_7d7c,(long)local_7d80);
                uVar2 = iVar12 + uVar2;
              }
              *param_3 = uVar2;
              *(char *)(param_4 + 1) = (char)(uVar2 >> 0x18);
              *(char *)((long)param_4 + 5) = (char)(uVar2 >> 0x10);
              *(char *)((long)param_4 + 6) = (char)(uVar2 >> 8);
              *param_4 = uVar3;
              *(char *)((long)param_4 + 7) = (char)uVar2;
              *(byte *)(param_4 + 2) = bVar6;
              *(byte *)((long)param_4 + 9) = bVar7;
              *(byte *)((long)param_4 + 0xb) = bVar9;
              *(byte *)((long)param_4 + 10) = bVar8;
              param_4[3] = uVar4;
              uVar1 = uVar5 + uVar15;
            }
          }
          else {
            if (bVar10 == 4) {
              iVar13 = EncryptByAES256(param_1,auStack_3efc,__n,auStack_7d7c,&local_7d80);
              goto LAB_001c11f4;
            }
            if (bVar10 != 6) goto LAB_001c1198;
            if (-1 < iVar13) goto LAB_001c1024;
          }
          uVar15 = uVar1;
          uVar16 = uVar2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    else {
LAB_001c123c:
      iVar13 = -0x73;
    }
  }
  if (*(long *)(lVar11 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar13;
}


