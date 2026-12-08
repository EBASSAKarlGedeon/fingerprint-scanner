
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Matching_initialize(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  byte *pbVar9;
  ulong uVar10;
  int iVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  undefined4 uVar15;
  int iVar16;
  ulong uVar17;
  
  if (param_1 == 1) {
    uRam0000000000269788 = _UNK_0014c744;
    _DAT_00269780 = _DAT_0014c73c;
    uRam0000000000269798 = _UNK_0014c754;
    _DAT_00269790 = _DAT_0014c74c;
    uRam00000000002697a8 = _UNK_0014c764;
    _DAT_002697a0 = _DAT_0014c75c;
    uRam00000000002697b4 = _UNK_0014c770;
    _DAT_002697ac = _DAT_0014c768;
    uRam00000000002697b0 = _UNK_0014c76c;
    uRam00000000002697c4 = _UNK_0014c780;
    _DAT_002697bc = _DAT_0014c778;
    uRam00000000002697d4 = _UNK_0014c790;
    _DAT_002697cc = _DAT_0014c788;
    uRam00000000002697e4 = _UNK_0014c7a0;
    _DAT_002697dc = _DAT_0014c798;
    uRam00000000002697f0 = _UNK_0014c7ac;
    _DAT_002697e8 = _DAT_0014c7a4;
    uRam00000000002697ec = _UNK_0014c7a8;
    uRam000000000026982c = _UNK_0014c7e8;
    uRam0000000000269828 = _UNK_0014c7e4;
    uRam0000000000269810 = _UNK_0014c7cc;
    _DAT_00269808 = _DAT_0014c7c4;
    uRam0000000000269820 = _UNK_0014c7dc;
    _DAT_00269824 = _DAT_0014c7e0;
    _DAT_00269818 = _DAT_0014c7d4;
    uRam0000000000269800 = _UNK_0014c7bc;
    _DAT_002697f8 = _DAT_0014c7b4;
    memcpy(&DAT_00269834,&DAT_0014c7f0,0x4b0);
    memcpy(&DAT_00269ce4,&DAT_0014d72c,0x3c0);
    memcpy(&DAT_0026a0a4,&DAT_0014d72c,0x3c0);
    DAT_0026a484 = 0x200;
    uVar15 = 0xa28;
    iVar11 = 0xe10;
  }
  else {
    uRam0000000000269788 = _UNK_0014cca8;
    _DAT_00269780 = _DAT_0014cca0;
    uRam0000000000269798 = _UNK_0014ccb8;
    _DAT_00269790 = _DAT_0014ccb0;
    uRam00000000002697a8 = _UNK_0014ccc8;
    _DAT_002697a0 = _DAT_0014ccc0;
    uRam00000000002697b4 = _UNK_0014ccd4;
    _DAT_002697ac = _DAT_0014cccc;
    uRam00000000002697b0 = _UNK_0014ccd0;
    uRam00000000002697c4 = _UNK_0014cce4;
    _DAT_002697bc = _DAT_0014ccdc;
    uRam00000000002697d4 = _UNK_0014ccf4;
    _DAT_002697cc = _DAT_0014ccec;
    uRam00000000002697e4 = _UNK_0014cd04;
    _DAT_002697dc = _DAT_0014ccfc;
    uRam00000000002697f0 = _UNK_0014cd10;
    _DAT_002697e8 = _DAT_0014cd08;
    uRam00000000002697ec = _UNK_0014cd0c;
    uRam000000000026982c = _UNK_0014cd4c;
    uRam0000000000269828 = _UNK_0014cd48;
    uRam0000000000269810 = _UNK_0014cd30;
    _DAT_00269808 = _DAT_0014cd28;
    uRam0000000000269820 = _UNK_0014cd40;
    _DAT_00269824 = _DAT_0014cd44;
    _DAT_00269818 = _DAT_0014cd38;
    uRam0000000000269800 = _UNK_0014cd20;
    _DAT_002697f8 = _DAT_0014cd18;
    memcpy(&DAT_00269834,&DAT_0014cd54,0x4b0);
    memcpy(&DAT_00269ce4,&DAT_0014d204,0x3c0);
    memcpy(&DAT_0026a0a4,&DAT_0014d204,0x3c0);
    DAT_0026a484 = 0x96;
    uVar15 = 0x400;
    iVar11 = 0xff;
  }
  puVar8 = PTR_FINE_MATCHING_AREA_00226a20;
  DAT_0026976c = iVar11;
  DAT_00269770 = iVar11;
  *(undefined4 *)PTR_MAX_X_ZONE_00226a18 = uVar15;
  puVar4 = PTR_GLOBAL_MATCHING_AREA_00226a28;
  DAT_0026a494 = 1;
  *(undefined4 *)puVar8 = DAT_0026a484;
  puVar5 = PTR_eatanTbl_v_00226a30;
  DAT_0026a498 = 1;
  DAT_0026a464 = 1;
  DAT_0026a46c = 1;
  DAT_0026a468 = 1;
  DAT_0026a474 = 1;
  uVar13 = 0;
  DAT_0026a470 = 1;
  DAT_0026a478 = 1;
  DAT_0026a47c = 1;
  DAT_0026a490 = 1;
  DAT_0026a488 = 1;
  DAT_0026a480 = 1;
  uVar17 = 25000;
  DAT_0026a48c = 1;
  *(undefined4 *)puVar4 = 0x96;
  puVar8 = puVar5;
  do {
    uVar10 = uVar17 / 10000;
    if (uVar10 < 8) {
      uVar10 = 7;
    }
    if (0x1d < uVar10) {
      uVar10 = 0x1e;
    }
    uVar7 = (uint)((uVar17 & 0xffffffff) / 10000);
    if ((uint)((uVar17 & 0xffffffff) / 10000) < 8) {
      uVar7 = 7;
    }
    if (0x1d < uVar7) {
      uVar7 = 0x1e;
    }
    if (uVar13 < 0x96) {
      pbVar9 = puVar8 + uVar10;
    }
    else {
      uVar1 = ((uint)uVar13 >> 1 & 0x7fff) / 0x4b + 1;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = ((uint)uVar13 & 0xffff) / uVar1;
      }
      uVar3 = 0;
      if ((uVar1 & 0xff) != 0) {
        uVar3 = (uVar7 & 0xff) / (uVar1 & 0xff);
      }
      pbVar9 = puVar5 + (ulong)uVar3 + (ulong)uVar2 * 0x96;
    }
    puVar8 = puVar8 + 0x96;
    uVar17 = uVar17 + 0x76c;
    uVar7 = (uint)*pbVar9;
    if (8 < uVar7) {
      uVar7 = 9;
    }
    if (uVar7 < 4) {
      uVar7 = 3;
    }
    (&DAT_0026a4dc)[uVar13] = uVar7;
    uVar13 = uVar13 + 1;
  } while (uVar13 != 0x2d6);
  lVar14 = 4;
  iVar16 = DAT_0026a4dc;
  do {
    iVar6 = *(int *)((long)&DAT_0026a4dc + lVar14);
    if (iVar16 < *(int *)((long)&DAT_0026a4dc + lVar14)) {
      *(int *)((long)&DAT_0026a4dc + lVar14) = iVar16;
      iVar6 = iVar16;
    }
    iVar16 = iVar6;
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0xb58);
  _DAT_0026a4a8 = _UNK_00126968;
  _DAT_0026a4a0 = _DAT_00126960;
  uRam000000000026a4b8 = _UNK_00126e58;
  _DAT_0026a4b0 = _DAT_00126e50;
  DAT_0026a4d8 = 5;
  uRam000000000026a4c8 = _UNK_00126968;
  _DAT_0026a4c0 = _DAT_00126960;
  DAT_0026a4d0 = DAT_0012bfc0;
  DAT_00269764 = iVar11 * 0xb0;
  DAT_00269768 = iVar11 * 0x184;
  lVar14 = 0x96;
  pcVar12 = PTR_eatanTbl_v_00226a30;
  do {
    if (*pcVar12 != '\x10') {
      _DAT_0026a4a0 = _DAT_00126960;
      _DAT_0026a4a8 = _UNK_00126968;
      _DAT_0026a4b0 = _DAT_00126e50;
      uRam000000000026a4b8 = _UNK_00126e58;
      _DAT_0026a4c0 = _DAT_00126960;
      uRam000000000026a4c8 = _UNK_00126968;
      DAT_0026a4d0 = DAT_0012bfc0;
      DAT_0026a4d8 = 5;
      return 1;
    }
    lVar14 = lVar14 + -1;
    pcVar12 = pcVar12 + 0x97;
  } while (lVar14 != 0);
  DAT_00269760 = 1;
  return 0;
}


