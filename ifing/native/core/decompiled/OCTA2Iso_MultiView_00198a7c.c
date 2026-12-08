
/* WARNING: Removing unreachable block (ram,0x00198dc0) */

undefined8
OCTA2Iso_MultiView(undefined1 param_1,undefined1 param_2,char param_3,byte param_4,uint param_5,
                  uint param_6,long param_7,char *param_8,undefined8 *param_9,int param_10)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  undefined1 uVar12;
  ushort uVar13;
  byte bVar14;
  uint uVar15;
  undefined8 uVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  ulong __n;
  
  if (param_7 == 0) {
    return 0xfffffffc;
  }
  if (param_9 == (undefined8 *)0x0) {
    return 0xfffffffc;
  }
  if (param_10 < 700) {
    if (param_10 < 500) {
      if (param_10 == 300) {
        uVar22 = 0x28;
        goto LAB_00198b54;
      }
      if (param_10 == 400) {
        uVar22 = 0x3c;
        goto LAB_00198b54;
      }
    }
    else if ((param_10 != 500) && (param_10 == 600)) {
      uVar22 = 100;
      goto LAB_00198b54;
    }
  }
  else if (param_10 < 1000) {
    if (param_10 == 700) {
      uVar22 = 0x78;
      goto LAB_00198b54;
    }
    if (param_10 == 0x352) {
      uVar22 = 0x96;
      goto LAB_00198b54;
    }
  }
  else {
    if (param_10 == 1000) {
      uVar22 = 0xb4;
      goto LAB_00198b54;
    }
    if (param_10 == 0x44c) {
      uVar22 = 200;
      goto LAB_00198b54;
    }
    if (param_10 == 0x546) {
      uVar22 = 0xfa;
      goto LAB_00198b54;
    }
  }
  uVar22 = 0x50;
LAB_00198b54:
  uVar8 = *(uint *)(param_7 + 0x18);
  bVar9 = *(byte *)(param_7 + 0x1c);
  bVar10 = *(byte *)(param_7 + 0x1d);
  cVar11 = *(char *)(param_7 + 0x1e);
  uVar12 = *(undefined1 *)(param_7 + 0x1f);
  uVar13 = *(ushort *)(param_7 + 0x20);
  if (((param_5 & 0xffff) == 0) || ((param_6 & 0xffff) == 0)) {
    uVar20 = (uint)*(byte *)(param_7 + 0x10) << 9;
    param_6 = uVar20 | (uint)*(byte *)(param_7 + 0x11) << 1;
    if ((uVar20 & 0xfffe) == 0 && *(byte *)(param_7 + 0x11) == 0) {
      return 0xfffffffc;
    }
    uVar20 = (uint)*(byte *)(param_7 + 0x12) << 9;
    param_5 = uVar20 | (uint)*(byte *)(param_7 + 0x13) << 1;
    if ((uVar20 & 0xffff) == 0 && *(byte *)(param_7 + 0x13) == 0) {
      return 0xfffffffc;
    }
  }
  if (param_8 == (char *)0x0) {
    if (param_3 != '\0') {
      return 0xfffffffc;
    }
    __n = 0x18;
    *param_9 = DAT_0012be98;
    param_9[2] = 0;
    param_9[1] = 0;
    *(char *)(param_9 + 2) = (char)(param_5 >> 8);
    cVar18 = '\x01';
    *(char *)((long)param_9 + 0xe) = (char)(param_6 >> 8);
    *(char *)((long)param_9 + 0xf) = (char)param_6;
    *(char *)((long)param_9 + 0x11) = (char)param_5;
    *(undefined4 *)((long)param_9 + 0x12) = 0xc500c500;
  }
  else {
    iVar17 = strncmp(param_8,"FMR",3);
    if (((iVar17 != 0) ||
        (uVar20 = (*(uint *)(param_8 + 8) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_8 + 8) & 0xff00ff) << 8, uVar20 = uVar20 >> 0x10 | uVar20 << 0x10
        , __n = (ulong)uVar20, (int)uVar20 < 0x18)) ||
       (cVar18 = param_8[0x16] + '\x01', (byte)(param_8[0x16] + 1U) < 2)) {
      return 0xfffffffc;
    }
    memcpy(param_9,param_8,__n);
  }
  puVar1 = (undefined1 *)((long)param_9 + __n);
  *(char *)((long)param_9 + 0x16) = cVar18;
  *puVar1 = param_2;
  puVar1[1] = param_4 & 0xf | param_3 << 4;
  uVar20 = (uint)(uVar13 >> 0xc) | (uVar13 & 0xff) << 4;
  puVar1[2] = param_1;
  uVar5 = uVar20;
  if (uVar22 <= uVar20) {
    uVar5 = uVar22;
  }
  puVar1[3] = (char)uVar5;
  if (uVar20 == 0) {
    iVar17 = (int)__n + 4;
  }
  else {
    iVar19 = 0;
    pbVar21 = (byte *)(param_7 + 0x26);
    do {
      bVar14 = pbVar21[-1];
      uVar15 = -(uint)*pbVar21 - 0x80;
      uVar5 = (uint)pbVar21[-2] | (bVar14 & 7) << 8;
      uVar6 = (uint)pbVar21[-3] | (bVar14 >> 3 & 7) << 8;
      uVar7 = -uVar6;
      if (-1 < (char)bVar14) {
        uVar7 = uVar6;
      }
      uVar6 = -uVar5;
      if ((bVar14 & 0x40) == 0) {
        uVar6 = uVar5;
      }
      iVar3 = uVar7 + ((param_6 & 1) + (param_6 & 0xffff) >> 1);
      uVar5 = (uint)*pbVar21;
      if (-1 < (char)uVar15) {
        uVar5 = uVar15;
      }
      bVar14 = pbVar21[-4];
      iVar4 = uVar6 + ((param_5 & 1) + (param_5 & 0xffff) >> 1);
      iVar17 = (int)__n + iVar19;
      *(char *)((long)param_9 + (ulong)(iVar17 + 4)) = (char)((uint)iVar3 >> 8) + -0x80;
      *(char *)((long)param_9 + (ulong)(iVar17 + 5)) = (char)iVar3;
      *(char *)((long)param_9 + (ulong)(iVar17 + 6)) = (char)((uint)iVar4 >> 8);
      *(char *)((long)param_9 + (ulong)(iVar17 + 7)) = (char)iVar4;
      *(char *)((long)param_9 + (ulong)(iVar17 + 8)) =
           (char)(int)((float)((uVar5 & 0xff) << 1) + 0.5);
      *(char *)((long)param_9 + (ulong)(iVar17 + 9)) = (char)((bVar14 >> 4 & 7) * 0xe496c >> 0x10);
      if (uVar22 * 6 + -6 == iVar19) break;
      iVar19 = iVar19 + 6;
      pbVar21 = pbVar21 + 5;
    } while (uVar20 * 6 != iVar19);
    iVar17 = iVar17 + 10;
  }
  uVar5 = uVar8 >> 0x14 & 0xf | (uVar8 >> 8 & 0xf) << 4;
  uVar20 = uVar8 >> 8 & 0xf00;
  uVar22 = iVar17 + 7;
  if ((uVar5 == 0 && (uVar8 >> 0xc & 0xf) == 0) && (uVar20 == 0 && uVar8 >> 0x18 == 0)) {
    *(undefined1 *)((long)param_9 + (ulong)(iVar17 + 6U)) = 0;
    cVar18 = '\x02';
  }
  else {
    *(undefined1 *)((long)param_9 + (ulong)(iVar17 + 6U)) = 1;
    *(byte *)((long)param_9 + (ulong)uVar22) = (byte)(uVar8 >> 0xc) & 0xf;
    *(char *)((long)param_9 + (ulong)(iVar17 + 8)) = (char)uVar5;
    *(char *)((long)param_9 + (ulong)(iVar17 + 9)) = (char)(uVar20 >> 8);
    uVar22 = iVar17 + 0xb;
    cVar18 = '\x06';
    *(char *)((long)param_9 + (ulong)(iVar17 + 10)) = (char)(uVar8 >> 0x18);
  }
  bVar14 = bVar9 >> 4;
  bVar9 = bVar10 >> 4 | bVar9 << 4;
  uVar20 = uVar22 + 1;
  if ((bVar9 == 0 && bVar14 == 0) && (cVar11 == '\0' && (bVar10 & 0xf) == 0)) {
    *(undefined1 *)((long)param_9 + (ulong)uVar22) = 0;
  }
  else {
    *(undefined1 *)((long)param_9 + (ulong)uVar22) = 1;
    *(byte *)((long)param_9 + (ulong)uVar20) = bVar14;
    *(byte *)((long)param_9 + (ulong)(uVar22 + 2)) = bVar9;
    *(byte *)((long)param_9 + (ulong)(uVar22 + 3)) = bVar10 & 0xf;
    uVar20 = uVar22 + 5;
    cVar18 = cVar18 + '\x04';
    *(char *)((long)param_9 + (ulong)(uVar22 + 4)) = cVar11;
  }
  uVar16 = DAT_0012bea8;
  puVar2 = (undefined2 *)((long)param_9 + (ulong)(ushort)((ushort)iVar17 + 2));
  puVar1 = (undefined1 *)((long)param_9 + (ulong)(ushort)iVar17);
  *puVar2 = 0x200;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(char *)((long)puVar2 + 3) = cVar18 + '\x04';
  *(undefined1 *)((long)param_9 + (ulong)uVar20) = 0xae;
  *(undefined1 *)((long)param_9 + (ulong)(uVar20 + 1)) = 4;
  *(uint *)((long)param_9 + (ulong)(uVar20 + 8)) = uVar8;
  *(undefined1 *)((long)param_9 + (ulong)(uVar20 + 0xc)) = uVar12;
  *(ushort *)((long)param_9 + (ulong)(uVar20 + 0xd)) = uVar13;
  *(int *)((long)param_9 + ((ulong)(uVar20 + 4) & 0xffff)) = (int)uVar16;
  iVar17 = uVar20 + 0xf;
  *(undefined2 *)((long)param_9 + (long)(int)(uVar20 + 2)) = 0xf00;
  *puVar1 = 0;
  puVar1[1] = cVar18 + '\x13';
  *(char *)(param_9 + 1) = (char)((uint)iVar17 >> 0x18);
  *(char *)((long)param_9 + 9) = (char)((uint)iVar17 >> 0x10);
  *(char *)((long)param_9 + 10) = (char)((uint)iVar17 >> 8);
  *(char *)((long)param_9 + 0xb) = (char)iVar17;
  return 0;
}


