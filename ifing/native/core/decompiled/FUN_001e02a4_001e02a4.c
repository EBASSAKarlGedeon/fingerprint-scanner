
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e02a4(long param_1,uint param_2,uint param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  long lVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  undefined8 *puVar46;
  bool bVar47;
  void *__s;
  void *__s_00;
  int *piVar48;
  uint uVar49;
  void *pvVar50;
  ulong uVar51;
  long lVar52;
  ulong uVar53;
  ulong uVar54;
  long *plVar55;
  undefined1 *puVar56;
  char *pcVar57;
  uint uVar58;
  undefined8 *puVar59;
  int *piVar61;
  int *piVar62;
  ulong uVar63;
  int *piVar64;
  size_t sVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  long lVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  uint uVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  uint uVar106;
  uint uVar107;
  uint uVar108;
  uint uVar109;
  uint uVar110;
  uint uVar111;
  uint uVar112;
  uint uVar113;
  uint uVar114;
  int local_17c;
  void *local_d0;
  undefined8 *puStack_c8;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  long local_a8;
  int *local_a0;
  int *local_98;
  int *local_90;
  int *local_88;
  int *local_80;
  undefined8 local_78;
  long local_70;
  undefined8 *puVar60;
  
  lVar41 = tpidr_el0;
  uVar3 = param_3 * param_2;
  local_70 = *(long *)(lVar41 + 0x28);
  uVar63 = (ulong)(int)uVar3;
  uVar53 = param_4[2];
  pvVar50 = (void *)*param_4;
  if (uVar53 - (long)pvVar50 < uVar63) {
    if (pvVar50 != (void *)0x0) {
      param_4[1] = (long)pvVar50;
      operator_delete(pvVar50);
      uVar53 = 0;
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
    }
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001df0a8(param_4);
    }
    uVar51 = uVar53 * 2;
    if (uVar51 < uVar63 || uVar51 - uVar63 == 0) {
      uVar51 = uVar63;
    }
    if (0x3ffffffffffffffe < uVar53) {
      uVar51 = 0x7fffffffffffffff;
    }
    pvVar50 = operator_new(uVar51);
    *param_4 = (long)pvVar50;
    param_4[2] = (long)pvVar50 + uVar51;
    memset(pvVar50,0,uVar63);
    param_4[1] = (long)pvVar50 + uVar63;
  }
  else {
    uVar53 = param_4[1] - (long)pvVar50;
    sVar65 = uVar53;
    if (uVar63 <= uVar53) {
      sVar65 = uVar63;
    }
    if (sVar65 != 0) {
      memset(pvVar50,0,sVar65);
    }
    sVar65 = uVar63 - uVar53;
    if (uVar63 < uVar53 || sVar65 == 0) {
      param_4[1] = *param_4 + uVar63;
    }
    else {
      pvVar50 = (void *)param_4[1];
      memset(pvVar50,0,sVar65);
      param_4[1] = (long)pvVar50 + sVar65;
    }
  }
  local_17c = 0;
  if (((param_1 == 0) || (local_17c = 0, (int)param_2 < 3)) || ((int)param_3 < 3))
  goto LAB_001e14ec;
  if (uVar3 == 0) {
    local_17c = 0;
    goto LAB_001e14ec;
  }
  pvVar50 = operator_new(uVar63);
  memset(pvVar50,0,uVar63);
  uVar53 = (ulong)uVar3;
  if (uVar3 < 8) {
    uVar54 = 0;
    local_17c = 0;
LAB_001e095c:
    lVar52 = uVar53 - uVar54;
    puVar56 = (undefined1 *)((long)pvVar50 + uVar54);
    pcVar57 = (char *)(param_1 + uVar54);
    do {
      if (-1 < *pcVar57) {
        local_17c = local_17c + 1;
        *puVar56 = 1;
      }
      lVar52 = lVar52 + -1;
      puVar56 = puVar56 + 1;
      pcVar57 = pcVar57 + 1;
    } while (lVar52 != 0);
  }
  else if (uVar3 < 0x20) {
    local_17c = 0;
    uVar51 = 0;
LAB_001e07c4:
    iVar69 = 0;
    iVar66 = 0;
    iVar68 = 0;
    iVar70 = 0;
    iVar71 = 0;
    iVar72 = 0;
    uVar54 = uVar53 & 0x7ffffff8;
    puVar56 = (undefined1 *)((long)pvVar50 + uVar51 + 3);
    iVar67 = 0;
    lVar52 = uVar51 - uVar54;
    plVar55 = (long *)(param_1 + uVar51);
    do {
      lVar81 = *plVar55;
      bVar47 = -1 < (char)lVar81;
      bVar10 = -1 < (char)((ulong)lVar81 >> 8);
      bVar11 = -1 < (char)((ulong)lVar81 >> 0x10);
      bVar12 = -1 < (char)((ulong)lVar81 >> 0x18);
      bVar13 = -1 < (char)((ulong)lVar81 >> 0x20);
      bVar14 = -1 < (char)((ulong)lVar81 >> 0x28);
      bVar15 = -1 < (char)((ulong)lVar81 >> 0x30);
      if (bVar47) {
        puVar56[-3] = 1;
      }
      if (bVar10) {
        puVar56[-2] = 1;
      }
      if (bVar11) {
        puVar56[-1] = 1;
      }
      if (bVar12) {
        *puVar56 = 1;
      }
      if (bVar13) {
        puVar56[1] = 1;
      }
      if (bVar14) {
        puVar56[2] = 1;
      }
      if (bVar15) {
        puVar56[3] = 1;
      }
      if (-1 < lVar81) {
        puVar56[4] = 1;
      }
      lVar52 = lVar52 + 8;
      plVar55 = plVar55 + 1;
      puVar56 = puVar56 + 8;
      iVar68 = iVar68 + (uint)bVar13;
      iVar70 = iVar70 + (uint)bVar14;
      iVar71 = iVar71 + (uint)bVar15;
      iVar72 = iVar72 + (uint)(-1 < lVar81);
      local_17c = local_17c + (uint)bVar47;
      iVar67 = iVar67 + (uint)bVar10;
      iVar69 = iVar69 + (uint)bVar11;
      iVar66 = iVar66 + (uint)bVar12;
    } while (lVar52 != 0);
    local_17c = local_17c + iVar68 + iVar67 + iVar70 + iVar69 + iVar71 + iVar66 + iVar72;
    if (uVar54 != uVar53) goto LAB_001e095c;
  }
  else {
    iVar67 = 0;
    iVar69 = 0;
    iVar66 = 0;
    iVar68 = 0;
    iVar74 = 0;
    iVar75 = 0;
    iVar76 = 0;
    iVar77 = 0;
    iVar70 = 0;
    iVar71 = 0;
    iVar72 = 0;
    iVar73 = 0;
    uVar54 = uVar53 & 0x7fffffe0;
    iVar78 = 0;
    iVar79 = 0;
    iVar80 = 0;
    iVar82 = 0;
    iVar83 = 0;
    iVar84 = 0;
    iVar85 = 0;
    iVar86 = 0;
    plVar55 = (long *)(param_1 + 0x10);
    iVar91 = 0;
    iVar92 = 0;
    iVar93 = 0;
    iVar94 = 0;
    iVar87 = 0;
    iVar88 = 0;
    iVar89 = 0;
    iVar90 = 0;
    puVar56 = (undefined1 *)((long)pvVar50 + 0xf);
    iVar95 = 0;
    iVar96 = 0;
    iVar97 = 0;
    iVar98 = 0;
    uVar51 = uVar54;
    do {
      lVar81 = plVar55[-1];
      lVar52 = plVar55[-2];
      bVar47 = -1 < (char)lVar52;
      bVar10 = -1 < (char)((ulong)lVar52 >> 8);
      bVar11 = -1 < (char)((ulong)lVar52 >> 0x10);
      bVar12 = -1 < (char)((ulong)lVar52 >> 0x18);
      bVar13 = -1 < (char)((ulong)lVar52 >> 0x20);
      bVar14 = -1 < (char)((ulong)lVar52 >> 0x28);
      bVar15 = -1 < (char)((ulong)lVar52 >> 0x30);
      bVar23 = -1 < lVar52;
      bVar25 = -1 < (char)lVar81;
      bVar27 = -1 < (char)((ulong)lVar81 >> 8);
      bVar29 = -1 < (char)((ulong)lVar81 >> 0x10);
      bVar31 = -1 < (char)((ulong)lVar81 >> 0x18);
      bVar33 = -1 < (char)((ulong)lVar81 >> 0x20);
      bVar35 = -1 < (char)((ulong)lVar81 >> 0x28);
      bVar37 = -1 < (char)((ulong)lVar81 >> 0x30);
      bVar39 = -1 < lVar81;
      if (bVar47) {
        puVar56[-0xf] = 1;
        if (bVar10) goto LAB_001e0654;
LAB_001e0514:
        if (!bVar11) goto LAB_001e0660;
LAB_001e051c:
        puVar56[-0xd] = 1;
        if (bVar12) goto LAB_001e0668;
LAB_001e0528:
        if (!bVar13) goto LAB_001e0674;
LAB_001e0530:
        puVar56[-0xb] = 1;
        if (bVar14) goto LAB_001e067c;
LAB_001e053c:
        if (!bVar15) goto LAB_001e0688;
LAB_001e0544:
        puVar56[-9] = 1;
        if (bVar23) goto LAB_001e0690;
LAB_001e0550:
        if (!bVar25) goto LAB_001e069c;
LAB_001e0558:
        puVar56[-7] = 1;
        if (bVar27) goto LAB_001e06a4;
LAB_001e0564:
        lVar81 = plVar55[1];
        lVar52 = *plVar55;
        if (!bVar29) goto LAB_001e06b4;
LAB_001e0570:
        puVar56[-5] = 1;
        if (bVar31) goto LAB_001e06bc;
LAB_001e057c:
        if (!bVar33) goto LAB_001e06c8;
LAB_001e0584:
        puVar56[-3] = 1;
        if (bVar35) goto LAB_001e06d0;
LAB_001e0590:
        if (!bVar37) goto LAB_001e06dc;
LAB_001e0598:
        puVar56[-1] = 1;
        if (bVar39) goto LAB_001e06e4;
LAB_001e05a4:
        bVar16 = -1 < (char)lVar52;
        bVar17 = -1 < (char)((ulong)lVar52 >> 8);
        bVar18 = -1 < (char)((ulong)lVar52 >> 0x10);
        bVar19 = -1 < (char)((ulong)lVar52 >> 0x18);
        bVar20 = -1 < (char)((ulong)lVar52 >> 0x20);
        bVar21 = -1 < (char)((ulong)lVar52 >> 0x28);
        bVar22 = -1 < (char)((ulong)lVar52 >> 0x30);
        bVar24 = -1 < lVar52;
        bVar26 = -1 < (char)lVar81;
        bVar28 = -1 < (char)((ulong)lVar81 >> 8);
        bVar30 = -1 < (char)((ulong)lVar81 >> 0x10);
        bVar32 = -1 < (char)((ulong)lVar81 >> 0x18);
        bVar34 = -1 < (char)((ulong)lVar81 >> 0x20);
        bVar36 = -1 < (char)((ulong)lVar81 >> 0x28);
        bVar38 = -1 < (char)((ulong)lVar81 >> 0x30);
        bVar40 = -1 < lVar81;
        if (!bVar16) goto LAB_001e06f4;
LAB_001e05b0:
        puVar56[1] = 1;
        if (bVar17) goto LAB_001e06fc;
LAB_001e05bc:
        if (!bVar18) goto LAB_001e0708;
LAB_001e05c4:
        puVar56[3] = 1;
        if (bVar19) goto LAB_001e0710;
LAB_001e05d0:
        if (!bVar20) goto LAB_001e071c;
LAB_001e05d8:
        puVar56[5] = 1;
        if (bVar21) goto LAB_001e0724;
LAB_001e05e4:
        if (!bVar22) goto LAB_001e0730;
LAB_001e05ec:
        puVar56[7] = 1;
        if (bVar24) goto LAB_001e0738;
LAB_001e05f8:
        if (!bVar26) goto LAB_001e0744;
LAB_001e0600:
        puVar56[9] = 1;
        if (bVar28) goto LAB_001e074c;
LAB_001e060c:
        if (!bVar30) goto LAB_001e0758;
LAB_001e0614:
        puVar56[0xb] = 1;
        if (bVar32) goto LAB_001e0760;
LAB_001e0620:
        if (!bVar34) goto LAB_001e076c;
LAB_001e0628:
        puVar56[0xd] = 1;
        if (bVar36) goto LAB_001e0774;
LAB_001e0634:
        if (!bVar38) goto LAB_001e0780;
LAB_001e063c:
        puVar56[0xf] = 1;
        if (bVar40) {
LAB_001e0788:
          puVar56[0x10] = 1;
        }
      }
      else {
        if (!bVar10) goto LAB_001e0514;
LAB_001e0654:
        puVar56[-0xe] = 1;
        if (bVar11) goto LAB_001e051c;
LAB_001e0660:
        if (!bVar12) goto LAB_001e0528;
LAB_001e0668:
        puVar56[-0xc] = 1;
        if (bVar13) goto LAB_001e0530;
LAB_001e0674:
        if (!bVar14) goto LAB_001e053c;
LAB_001e067c:
        puVar56[-10] = 1;
        if (bVar15) goto LAB_001e0544;
LAB_001e0688:
        if (!bVar23) goto LAB_001e0550;
LAB_001e0690:
        puVar56[-8] = 1;
        if (bVar25) goto LAB_001e0558;
LAB_001e069c:
        if (!bVar27) goto LAB_001e0564;
LAB_001e06a4:
        puVar56[-6] = 1;
        lVar81 = plVar55[1];
        lVar52 = *plVar55;
        if (bVar29) goto LAB_001e0570;
LAB_001e06b4:
        if (!bVar31) goto LAB_001e057c;
LAB_001e06bc:
        puVar56[-4] = 1;
        if (bVar33) goto LAB_001e0584;
LAB_001e06c8:
        if (!bVar35) goto LAB_001e0590;
LAB_001e06d0:
        puVar56[-2] = 1;
        if (bVar37) goto LAB_001e0598;
LAB_001e06dc:
        if (!bVar39) goto LAB_001e05a4;
LAB_001e06e4:
        *puVar56 = 1;
        bVar16 = -1 < (char)lVar52;
        bVar17 = -1 < (char)((ulong)lVar52 >> 8);
        bVar18 = -1 < (char)((ulong)lVar52 >> 0x10);
        bVar19 = -1 < (char)((ulong)lVar52 >> 0x18);
        bVar20 = -1 < (char)((ulong)lVar52 >> 0x20);
        bVar21 = -1 < (char)((ulong)lVar52 >> 0x28);
        bVar22 = -1 < (char)((ulong)lVar52 >> 0x30);
        bVar24 = -1 < lVar52;
        bVar26 = -1 < (char)lVar81;
        bVar28 = -1 < (char)((ulong)lVar81 >> 8);
        bVar30 = -1 < (char)((ulong)lVar81 >> 0x10);
        bVar32 = -1 < (char)((ulong)lVar81 >> 0x18);
        bVar34 = -1 < (char)((ulong)lVar81 >> 0x20);
        bVar36 = -1 < (char)((ulong)lVar81 >> 0x28);
        bVar38 = -1 < (char)((ulong)lVar81 >> 0x30);
        bVar40 = -1 < lVar81;
        if (bVar16) goto LAB_001e05b0;
LAB_001e06f4:
        if (bVar17 == false) goto LAB_001e05bc;
LAB_001e06fc:
        puVar56[2] = 1;
        if (bVar18 != false) goto LAB_001e05c4;
LAB_001e0708:
        if (bVar19 == false) goto LAB_001e05d0;
LAB_001e0710:
        puVar56[4] = 1;
        if (bVar20 != false) goto LAB_001e05d8;
LAB_001e071c:
        if (bVar21 == false) goto LAB_001e05e4;
LAB_001e0724:
        puVar56[6] = 1;
        if (bVar22 != false) goto LAB_001e05ec;
LAB_001e0730:
        if (bVar24 == false) goto LAB_001e05f8;
LAB_001e0738:
        puVar56[8] = 1;
        if (bVar26 != false) goto LAB_001e0600;
LAB_001e0744:
        if (bVar28 == false) goto LAB_001e060c;
LAB_001e074c:
        puVar56[10] = 1;
        if (bVar30 != false) goto LAB_001e0614;
LAB_001e0758:
        if (bVar32 == false) goto LAB_001e0620;
LAB_001e0760:
        puVar56[0xc] = 1;
        if (bVar34 != false) goto LAB_001e0628;
LAB_001e076c:
        if (bVar36 == false) goto LAB_001e0634;
LAB_001e0774:
        puVar56[0xe] = 1;
        if (bVar38 != false) goto LAB_001e063c;
LAB_001e0780:
        if (bVar40 != false) goto LAB_001e0788;
      }
      uVar51 = uVar51 - 0x20;
      plVar55 = plVar55 + 4;
      puVar56 = puVar56 + 0x20;
      iVar78 = iVar78 + (uint)bVar33;
      iVar79 = iVar79 + (uint)bVar35;
      iVar80 = iVar80 + (uint)bVar37;
      iVar82 = iVar82 + (uint)bVar39;
      iVar70 = iVar70 + (uint)bVar25;
      iVar71 = iVar71 + (uint)bVar27;
      iVar72 = iVar72 + (uint)bVar29;
      iVar73 = iVar73 + (uint)bVar31;
      iVar67 = iVar67 + (uint)bVar47;
      iVar69 = iVar69 + (uint)bVar10;
      iVar66 = iVar66 + (uint)bVar11;
      iVar68 = iVar68 + (uint)bVar12;
      iVar74 = iVar74 + (uint)bVar13;
      iVar75 = iVar75 + (uint)bVar14;
      iVar76 = iVar76 + (uint)bVar15;
      iVar77 = iVar77 + (uint)bVar23;
      iVar95 = iVar95 + (uint)bVar34;
      iVar96 = iVar96 + (uint)bVar36;
      iVar97 = iVar97 + (uint)bVar38;
      iVar98 = iVar98 + (uint)bVar40;
      iVar83 = iVar83 + (uint)bVar16;
      iVar84 = iVar84 + (uint)bVar17;
      iVar85 = iVar85 + (uint)bVar18;
      iVar86 = iVar86 + (uint)bVar19;
      iVar87 = iVar87 + (uint)bVar26;
      iVar88 = iVar88 + (uint)bVar28;
      iVar89 = iVar89 + (uint)bVar30;
      iVar90 = iVar90 + (uint)bVar32;
      iVar91 = iVar91 + (uint)bVar20;
      iVar92 = iVar92 + (uint)bVar21;
      iVar93 = iVar93 + (uint)bVar22;
      iVar94 = iVar94 + (uint)bVar24;
    } while (uVar51 != 0);
    local_17c = iVar83 + iVar67 + iVar87 + iVar70 + iVar91 + iVar74 + iVar95 + iVar78 +
                iVar84 + iVar69 + iVar88 + iVar71 + iVar92 + iVar75 + iVar96 + iVar79 +
                iVar85 + iVar66 + iVar89 + iVar72 + iVar93 + iVar76 + iVar97 + iVar80 +
                iVar86 + iVar68 + iVar90 + iVar73 + iVar94 + iVar77 + iVar98 + iVar82;
    if (uVar54 != uVar53) {
      uVar51 = uVar54;
      if ((uVar3 & 0x18) == 0) goto LAB_001e095c;
      goto LAB_001e07c4;
    }
  }
  if (local_17c < 1) {
    local_17c = 0;
  }
  else {
    uVar49 = param_3;
    if ((int)param_2 <= (int)param_3) {
      uVar49 = param_2;
    }
    uVar49 = uVar49 / 0x46;
    if (9 < uVar49) {
      uVar49 = 10;
    }
    if (uVar49 < 6) {
      uVar49 = 5;
    }
    if (uVar3 == 0) {
      __s = (void *)0x0;
    }
    else {
      __s = operator_new(uVar63);
      memset(__s,0,uVar63);
    }
    uVar7 = param_3 - 1;
    if ((2 < (int)param_3) && (2 < (int)param_2)) {
      uVar6 = -uVar49;
      uVar4 = uVar49 * uVar49;
      iVar66 = uVar6 + (int)_DAT_00126bf0;
      iVar68 = uVar6 + (int)((ulong)_DAT_00126bf0 >> 0x20);
      iVar70 = uVar6 + (int)_UNK_00126bf8;
      iVar71 = uVar6 + (int)((ulong)_UNK_00126bf8 >> 0x20);
      iVar72 = uVar6 + (int)_DAT_00126af0;
      iVar73 = uVar6 + (int)((ulong)_DAT_00126af0 >> 0x20);
      iVar74 = uVar6 + (int)_UNK_00126af8;
      iVar75 = uVar6 + (int)((ulong)_UNK_00126af8 >> 0x20);
      iVar76 = uVar6 + (int)_DAT_00126a80;
      iVar77 = uVar6 + (int)((ulong)_DAT_00126a80 >> 0x20);
      iVar78 = uVar6 + (int)_UNK_00126a88;
      iVar79 = uVar6 + (int)((ulong)_UNK_00126a88 >> 0x20);
      iVar80 = uVar6 + (int)_DAT_00126a70;
      iVar82 = uVar6 + (int)((ulong)_DAT_00126a70 >> 0x20);
      iVar83 = uVar6 + (int)_UNK_00126a78;
      iVar84 = uVar6 + (int)((ulong)_UNK_00126a78 >> 0x20);
      iVar85 = uVar6 + (int)_DAT_00126b40;
      iVar86 = uVar6 + (int)((ulong)_DAT_00126b40 >> 0x20);
      iVar87 = uVar6 + (int)_UNK_00126b48;
      iVar88 = uVar6 + (int)((ulong)_UNK_00126b48 >> 0x20);
      uVar8 = param_2 - 1;
      uVar2 = uVar49 << 1 & 0x1c;
      iVar69 = 0;
      uVar9 = uVar2 - uVar49;
      iVar67 = (param_2 - param_2 * uVar49) + 1;
      uVar53 = 1;
      do {
        iVar89 = 0;
        uVar51 = 1;
        iVar90 = iVar67;
        do {
          if (*(char *)((long)pvVar50 + uVar51 + (int)uVar53 * param_2) != '\0') {
            iVar92 = (int)uVar51;
            iVar91 = 0;
            uVar44 = iVar72 + iVar92;
            uVar45 = iVar73 + iVar92;
            uVar101 = iVar74 + iVar92;
            uVar102 = iVar75 + iVar92;
            uVar103 = iVar76 + iVar92;
            uVar104 = iVar77 + iVar92;
            uVar105 = iVar78 + iVar92;
            uVar106 = iVar79 + iVar92;
            uVar107 = iVar80 + iVar92;
            uVar108 = iVar82 + iVar92;
            uVar109 = iVar83 + iVar92;
            uVar110 = iVar84 + iVar92;
            uVar111 = iVar85 + iVar92;
            uVar112 = iVar86 + iVar92;
            uVar113 = iVar87 + iVar92;
            uVar114 = iVar88 + iVar92;
            uVar42 = iVar66 + iVar92;
            uVar43 = iVar68 + iVar92;
            uVar99 = iVar70 + iVar92;
            uVar100 = iVar71 + iVar92;
            iVar92 = iVar90;
            uVar1 = uVar6;
            do {
              iVar93 = uVar1 + (int)uVar53;
              if ((0 < iVar93) && (iVar93 < (int)uVar7)) {
                iVar94 = uVar1 * uVar1;
                uVar58 = uVar6;
                if (uVar49 << 1 <=
                    (uVar49 + (uVar49 - 1) * param_2 + -2) -
                    (iVar69 * param_2 + iVar89 + iVar91 * param_2)) {
                  uVar5 = iVar93 * param_2;
                  if ((uint)(iVar66 * iVar66 + iVar94) <= uVar4 &&
                      (0 < (int)uVar42 && (int)uVar42 < (int)uVar8)) {
                    *(undefined1 *)((long)__s + (ulong)uVar42 + (ulong)uVar5) = 1;
                  }
                  if ((uint)(iVar68 * iVar68 + iVar94) <= uVar4 &&
                      (0 < (int)uVar43 && (int)uVar43 < (int)uVar8)) {
                    *(undefined1 *)((long)__s + (ulong)uVar43 + (ulong)uVar5) = 1;
                  }
                  if ((uint)(iVar70 * iVar70 + iVar94) <= uVar4 &&
                      (0 < (int)uVar99 && (int)uVar99 < (int)uVar8)) {
                    *(undefined1 *)((long)__s + (ulong)uVar99 + (ulong)uVar5) = 1;
                  }
                  if ((uint)(iVar71 * iVar71 + iVar94) <= uVar4 &&
                      (0 < (int)uVar100 && (int)uVar100 < (int)uVar8)) {
                    *(undefined1 *)((long)__s + (ulong)uVar100 + (ulong)uVar5) = 1;
                  }
                  uVar58 = uVar9;
                  if (uVar2 != 4) {
                    if ((uint)(iVar72 * iVar72 + iVar94) <= uVar4 &&
                        (0 < (int)uVar44 && (int)uVar44 < (int)uVar8)) {
                      *(undefined1 *)((long)__s + (ulong)uVar44 + (ulong)uVar5) = 1;
                    }
                    if ((uint)(iVar73 * iVar73 + iVar94) <= uVar4 &&
                        (0 < (int)uVar45 && (int)uVar45 < (int)uVar8)) {
                      *(undefined1 *)((long)__s + (ulong)uVar45 + (ulong)uVar5) = 1;
                    }
                    if ((uint)(iVar74 * iVar74 + iVar94) <= uVar4 &&
                        (0 < (int)uVar101 && (int)uVar101 < (int)uVar8)) {
                      *(undefined1 *)((long)__s + (ulong)uVar101 + (ulong)uVar5) = 1;
                    }
                    if ((uint)(iVar75 * iVar75 + iVar94) <= uVar4 &&
                        (0 < (int)uVar102 && (int)uVar102 < (int)uVar8)) {
                      *(undefined1 *)((long)__s + (ulong)uVar102 + (ulong)uVar5) = 1;
                    }
                    if (uVar2 != 8) {
                      if ((uint)(iVar76 * iVar76 + iVar94) <= uVar4 &&
                          (0 < (int)uVar103 && (int)uVar103 < (int)uVar8)) {
                        *(undefined1 *)((long)__s + (ulong)uVar103 + (ulong)uVar5) = 1;
                      }
                      if ((uint)(iVar77 * iVar77 + iVar94) <= uVar4 &&
                          (0 < (int)uVar104 && (int)uVar104 < (int)uVar8)) {
                        *(undefined1 *)((long)__s + (ulong)uVar104 + (ulong)uVar5) = 1;
                      }
                      if ((uint)(iVar78 * iVar78 + iVar94) <= uVar4 &&
                          (0 < (int)uVar105 && (int)uVar105 < (int)uVar8)) {
                        *(undefined1 *)((long)__s + (ulong)uVar105 + (ulong)uVar5) = 1;
                      }
                      if ((uint)(iVar79 * iVar79 + iVar94) <= uVar4 &&
                          (0 < (int)uVar106 && (int)uVar106 < (int)uVar8)) {
                        *(undefined1 *)((long)__s + (ulong)uVar106 + (ulong)uVar5) = 1;
                      }
                      if (uVar2 != 0xc) {
                        if ((uint)(iVar80 * iVar80 + iVar94) <= uVar4 &&
                            (0 < (int)uVar107 && (int)uVar107 < (int)uVar8)) {
                          *(undefined1 *)((long)__s + (ulong)uVar107 + (ulong)uVar5) = 1;
                        }
                        if ((uint)(iVar82 * iVar82 + iVar94) <= uVar4 &&
                            (0 < (int)uVar108 && (int)uVar108 < (int)uVar8)) {
                          *(undefined1 *)((long)__s + (ulong)uVar108 + (ulong)uVar5) = 1;
                        }
                        if ((uint)(iVar83 * iVar83 + iVar94) <= uVar4 &&
                            (0 < (int)uVar109 && (int)uVar109 < (int)uVar8)) {
                          *(undefined1 *)((long)__s + (ulong)uVar109 + (ulong)uVar5) = 1;
                        }
                        if ((uint)(iVar84 * iVar84 + iVar94) <= uVar4 &&
                            (0 < (int)uVar110 && (int)uVar110 < (int)uVar8)) {
                          *(undefined1 *)((long)__s + (ulong)uVar110 + (ulong)uVar5) = 1;
                        }
                        if (uVar2 != 0x10) {
                          if ((uint)(iVar85 * iVar85 + iVar94) <= uVar4 &&
                              (0 < (int)uVar111 && (int)uVar111 < (int)uVar8)) {
                            *(undefined1 *)((long)__s + (ulong)uVar111 + (ulong)uVar5) = 1;
                          }
                          if ((uint)(iVar86 * iVar86 + iVar94) <= uVar4 &&
                              (0 < (int)uVar112 && (int)uVar112 < (int)uVar8)) {
                            *(undefined1 *)((long)__s + (ulong)uVar112 + (ulong)uVar5) = 1;
                          }
                          if ((uint)(iVar87 * iVar87 + iVar94) <= uVar4 &&
                              (0 < (int)uVar113 && (int)uVar113 < (int)uVar8)) {
                            *(undefined1 *)((long)__s + (ulong)uVar113 + (ulong)uVar5) = 1;
                          }
                          if ((uint)(iVar88 * iVar88 + iVar94) <= uVar4 &&
                              (0 < (int)uVar114 && (int)uVar114 < (int)uVar8)) {
                            *(undefined1 *)((long)__s + (ulong)uVar114 + (ulong)uVar5) = 1;
                          }
                        }
                      }
                    }
                  }
                }
                do {
                  iVar93 = iVar89 + uVar58 + 1;
                  if ((iVar94 + uVar58 * uVar58 <= uVar4 && 0 < iVar93) && iVar93 < (int)uVar8) {
                    *(undefined1 *)((long)__s + (ulong)(iVar92 + uVar58)) = 1;
                  }
                  uVar58 = uVar58 + 1;
                } while (uVar49 + 1 != uVar58);
              }
              bVar47 = uVar1 != uVar49;
              uVar1 = uVar1 + 1;
              iVar91 = iVar91 + 1;
              iVar92 = iVar92 + param_2;
            } while (bVar47);
          }
          uVar51 = uVar51 + 1;
          iVar89 = iVar89 + 1;
          iVar90 = iVar90 + 1;
        } while (uVar51 != uVar8);
        uVar53 = uVar53 + 1;
        iVar69 = iVar69 + 1;
        iVar67 = iVar67 + param_2;
      } while (uVar53 != uVar7);
    }
    if (uVar3 == 0) {
      __s_00 = (void *)0x0;
    }
    else {
      __s_00 = operator_new(uVar63);
      memset(__s_00,0,uVar63);
    }
    local_88 = (int *)0x0;
    local_80 = (int *)0x0;
    local_78 = 0;
    local_a0 = (int *)0x0;
    local_98 = (int *)0x0;
    local_90 = (int *)0x0;
    if ((2 < (int)param_3) && (2 < (int)param_2)) {
      uVar3 = param_2 - 1;
      piVar64 = (int *)0x0;
      piVar61 = (int *)0x0;
      piVar62 = (int *)0x0;
      uVar53 = 1;
      do {
        uVar63 = 1;
        do {
          lVar52 = uVar63 + (int)uVar53 * param_2;
          if ((*(char *)((long)__s_00 + lVar52) == '\0') && (*(char *)((long)__s + lVar52) != '\0'))
          {
            *(undefined1 *)((long)__s_00 + lVar52) = 1;
            uStack_b8 = 0;
            local_c0 = (undefined8 *)0x0;
            local_a8 = 0;
            local_b0 = 0;
            puStack_c8 = (undefined8 *)0x0;
            local_d0 = (void *)0x0;
            local_98 = piVar62;
            FUN_001e1534(&local_d0);
            uVar51 = local_b0 + local_a8;
            bVar47 = local_a8 == -1;
            local_a8 = local_a8 + 1;
            *(int *)(*(long *)((long)puStack_c8 + (uVar51 >> 7 & 0x1fffffffffffff8)) +
                    (uVar51 & 0x3ff) * 4) = (int)lVar52;
            piVar48 = piVar62;
            if (bVar47) {
              uVar51 = (long)piVar62 - (long)piVar64;
              local_a8 = 0;
              if ((ulong)((long)local_80 - (long)local_88) < uVar51) {
LAB_001e1028:
                FUN_001e1dc0(&local_88,piVar64,piVar62,(long)uVar51 >> 2);
              }
            }
            else {
              do {
                while( true ) {
                  local_a8 = local_a8 + -1;
                  uVar51 = local_b0 >> 7;
                  uVar54 = local_b0 & 0x3ff;
                  local_b0 = local_b0 + 1;
                  iVar67 = *(int *)(*(long *)((long)puStack_c8 + (uVar51 & 0x1fffffffffffff8)) +
                                   uVar54 * 4);
                  if (0x7ff < local_b0) {
                    operator_delete((void *)*puStack_c8);
                    puStack_c8 = puStack_c8 + 1;
                    local_b0 = local_b0 - 0x400;
                  }
                  piVar64 = local_a0;
                  if (piVar48 < piVar61) break;
                  sVar65 = (long)piVar48 - (long)local_a0;
                  lVar52 = (long)sVar65 >> 2;
                  uVar51 = lVar52 + 1;
                  if (uVar51 >> 0x3e != 0) {
                    FUN_001e1dac(&local_a0);
LAB_001e1524:
                    /* WARNING: Subroutine does not return */
                    FUN_001df0d4();
                  }
                  uVar54 = (long)piVar61 - (long)local_a0 >> 1;
                  if (uVar54 <= uVar51) {
                    uVar54 = uVar51;
                  }
                  if (0x7ffffffffffffffb < (ulong)((long)piVar61 - (long)local_a0)) {
                    uVar54 = 0x3fffffffffffffff;
                  }
                  if (uVar54 == 0) {
                    piVar48 = (int *)0x0;
                  }
                  else {
                    if (uVar54 >> 0x3e != 0) goto LAB_001e1524;
                    piVar48 = operator_new(uVar54 << 2);
                  }
                  piVar61 = piVar48 + uVar54;
                  piVar62 = piVar48 + lVar52 + 1;
                  piVar48[lVar52] = iVar67;
                  memcpy(piVar48,piVar64,sVar65);
                  local_a0 = piVar48;
                  local_90 = piVar61;
                  if (piVar64 != (int *)0x0) {
                    operator_delete(piVar64);
                  }
                  iVar69 = 0;
                  if (param_2 != 0) {
                    iVar69 = iVar67 / (int)param_2;
                  }
                  uVar49 = iVar67 - iVar69 * param_2;
                  local_98 = piVar62;
                  if (-1 < (int)uVar49) goto LAB_001e11a4;
LAB_001e1090:
                  piVar48 = piVar62;
                  if (local_a8 == 0) goto LAB_001e1414;
                }
                piVar62 = piVar48 + 1;
                *piVar48 = iVar67;
                iVar69 = 0;
                if (param_2 != 0) {
                  iVar69 = iVar67 / (int)param_2;
                }
                uVar49 = iVar67 - iVar69 * param_2;
                local_98 = piVar62;
                if ((int)uVar49 < 0) goto LAB_001e1090;
LAB_001e11a4:
                local_98 = piVar62;
                if (((((int)(uVar49 + 1) < (int)uVar3 && 0 < iVar69) && iVar69 < (int)uVar7) &&
                    (lVar52 = (ulong)(iVar69 * param_2) + (ulong)(uVar49 + 1),
                    *(char *)((long)__s_00 + lVar52) == '\0')) &&
                   (*(char *)((long)__s + lVar52) != '\0')) {
                  uVar51 = 0;
                  if (local_c0 != puStack_c8) {
                    uVar51 = ((long)local_c0 - (long)puStack_c8) * 0x80 - 1;
                  }
                  uVar54 = local_a8 + local_b0;
                  *(undefined1 *)((long)__s_00 + lVar52) = 1;
                  if (uVar51 == uVar54) {
                    FUN_001e1534(&local_d0);
                    uVar54 = local_b0 + local_a8;
                  }
                  local_a8 = local_a8 + 1;
                  *(int *)(*(long *)((long)puStack_c8 + (uVar54 >> 7 & 0x1fffffffffffff8)) +
                          (uVar54 & 0x3ff) * 4) = (int)lVar52;
                }
                if (uVar49 - 1 == 0 || (int)uVar49 < 1) {
                  if (uVar49 == 0) goto LAB_001e1090;
                }
                else if (((0 < iVar69 && iVar69 < (int)uVar7) &&
                         (lVar52 = (ulong)(iVar69 * param_2) + (ulong)(uVar49 - 1),
                         *(char *)((long)__s_00 + lVar52) == '\0')) &&
                        (*(char *)((long)__s + lVar52) != '\0')) {
                  uVar51 = 0;
                  if (local_c0 != puStack_c8) {
                    uVar51 = ((long)local_c0 - (long)puStack_c8) * 0x80 - 1;
                  }
                  uVar54 = local_a8 + local_b0;
                  *(undefined1 *)((long)__s_00 + lVar52) = 1;
                  if (uVar51 == uVar54) {
                    FUN_001e1534(&local_d0);
                    uVar54 = local_b0 + local_a8;
                  }
                  local_a8 = local_a8 + 1;
                  *(int *)(*(long *)((long)puStack_c8 + (uVar54 >> 7 & 0x1fffffffffffff8)) +
                          (uVar54 & 0x3ff) * 4) = (int)lVar52;
                }
                if ((((int)uVar49 < (int)uVar3) && (-1 < iVar69)) &&
                   ((iVar69 + 1 < (int)uVar7 &&
                    ((lVar52 = (ulong)((iVar69 + 1) * param_2) + (ulong)uVar49,
                     *(char *)((long)__s_00 + lVar52) == '\0' &&
                     (*(char *)((long)__s + lVar52) != '\0')))))) {
                  uVar51 = 0;
                  if (local_c0 != puStack_c8) {
                    uVar51 = ((long)local_c0 - (long)puStack_c8) * 0x80 - 1;
                  }
                  uVar54 = local_a8 + local_b0;
                  *(undefined1 *)((long)__s_00 + lVar52) = 1;
                  if (uVar51 == uVar54) {
                    FUN_001e1534(&local_d0);
                    uVar54 = local_b0 + local_a8;
                  }
                  local_a8 = local_a8 + 1;
                  *(int *)(*(long *)((long)puStack_c8 + (uVar54 >> 7 & 0x1fffffffffffff8)) +
                          (uVar54 & 0x3ff) * 4) = (int)lVar52;
                }
                if (((((int)uVar3 <= (int)uVar49 || iVar69 < 2) || (int)param_3 <= iVar69) ||
                    (lVar52 = (ulong)((iVar69 + -1) * param_2) + (ulong)uVar49,
                    *(char *)((long)__s_00 + lVar52) != '\0')) ||
                   (*(char *)((long)__s + lVar52) == '\0')) goto LAB_001e1090;
                uVar51 = 0;
                if (local_c0 != puStack_c8) {
                  uVar51 = ((long)local_c0 - (long)puStack_c8) * 0x80 - 1;
                }
                uVar54 = local_a8 + local_b0;
                *(undefined1 *)((long)__s_00 + lVar52) = 1;
                if (uVar51 == uVar54) {
                  FUN_001e1534(&local_d0);
                  uVar54 = local_b0 + local_a8;
                }
                local_a8 = local_a8 + 1;
                *(int *)(*(long *)((long)puStack_c8 + (uVar54 >> 7 & 0x1fffffffffffff8)) +
                        (uVar54 & 0x3ff) * 4) = (int)lVar52;
                piVar48 = piVar62;
              } while (local_a8 != 0);
LAB_001e1414:
              uVar51 = (long)piVar62 - (long)local_a0;
              piVar64 = local_a0;
              if ((ulong)((long)local_80 - (long)local_88) < uVar51) goto LAB_001e1028;
            }
            piVar62 = piVar64;
            local_a8 = 0;
            lVar52 = (long)local_c0 - (long)puStack_c8;
            puVar46 = local_c0;
            while (uVar51 = lVar52 >> 3, local_c0 = puVar46, 2 < uVar51) {
              operator_delete((void *)*puStack_c8);
              puStack_c8 = puStack_c8 + 1;
              puVar46 = local_c0;
              lVar52 = (long)local_c0 - (long)puStack_c8;
            }
            if (uVar51 == 1) {
              local_b0 = 0x200;
            }
            else if (uVar51 == 2) {
              local_b0 = 0x400;
            }
            puVar59 = puStack_c8;
            if (puStack_c8 != puVar46) {
              do {
                puVar60 = puVar59 + 1;
                operator_delete((void *)*puVar59);
                puVar59 = puVar60;
              } while (puVar60 != puVar46);
              if (local_c0 != puStack_c8) {
                local_c0 = (undefined8 *)
                           ((long)local_c0 +
                           ((long)puStack_c8 + (7 - (long)local_c0) & 0xfffffffffffffff8U));
              }
            }
            piVar64 = piVar62;
            if (local_d0 != (void *)0x0) {
              operator_delete(local_d0);
            }
          }
          uVar63 = uVar63 + 1;
        } while (uVar63 != uVar3);
        uVar53 = uVar53 + 1;
        piVar48 = local_88;
      } while (uVar53 != uVar7);
      for (; piVar48 != local_80; piVar48 = piVar48 + 1) {
        *(undefined1 *)(*param_4 + (long)*piVar48) = 1;
      }
    }
    if (local_a0 != (int *)0x0) {
      operator_delete(local_a0);
    }
    if (local_88 != (int *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
    if (__s_00 != (void *)0x0) {
      operator_delete(__s_00);
    }
    if (__s != (void *)0x0) {
      operator_delete(__s);
    }
  }
  operator_delete(pvVar50);
LAB_001e14ec:
  if (*(long *)(lVar41 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_17c);
  }
  return;
}


