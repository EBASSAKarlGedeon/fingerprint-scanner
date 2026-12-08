
int FUN_001de7ec(int param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  double dVar6;
  undefined4 uVar7;
  char cVar8;
  undefined2 uVar9;
  char cVar10;
  undefined4 uVar11;
  char cVar12;
  char cVar13;
  long lVar14;
  long *plVar15;
  void *pvVar16;
  void *pvVar17;
  ulong __n;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_250;
  byte local_248;
  undefined4 local_247;
  char cStack_243;
  undefined2 uStack_242;
  char cStack_240;
  char local_23f;
  undefined4 uStack_23e;
  char local_23a;
  char cStack_239;
  undefined1 local_238;
  undefined7 uStack_237;
  byte local_230;
  undefined4 local_22f;
  char cStack_22b;
  undefined2 uStack_22a;
  char cStack_228;
  char local_227;
  undefined4 uStack_226;
  char local_222;
  char cStack_221;
  undefined1 local_220;
  undefined7 uStack_21f;
  undefined1 uStack_214;
  undefined1 uStack_213;
  undefined1 uStack_212;
  undefined1 uStack_211;
  void *local_210;
  void *local_208;
  void *local_200;
  undefined1 uStack_1f1;
  byte *local_1f0;
  void *local_1e8 [2];
  undefined8 *local_1d8;
  void *local_1c0;
  undefined8 uStack_1b8;
  undefined8 *local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  void *local_198 [2];
  undefined8 *local_188;
  void *local_170 [2];
  undefined8 *local_160;
  void *local_148 [2];
  undefined8 *local_138;
  void *local_120 [2];
  undefined8 *local_110;
  undefined1 auStack_f8 [24];
  void *local_e0;
  void *local_d8;
  void *local_c8;
  undefined8 *local_b8;
  long local_98;
  
  lVar2 = tpidr_el0;
  iVar1 = param_2 * param_1;
  local_98 = *(long *)(lVar2 + 0x28);
  local_210 = (void *)0x0;
  local_208 = (void *)0x0;
  local_200 = (void *)0x0;
  if (iVar1 != 0) {
    __n = (ulong)iVar1;
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001df0a8(&local_210);
    }
    local_210 = operator_new(__n);
    pvVar16 = (void *)((long)local_210 + __n);
    local_200 = pvVar16;
    memset(local_210,0,__n);
    local_208 = pvVar16;
  }
  FUN_001e02a4(0x4024000000000000,0x3fee666666666666,param_3,param_1,param_2,&local_210);
  FUN_001e1ef0(auStack_f8,param_3,param_1,param_2,param_4,&local_210);
  FUN_001e2cc0(local_120,auStack_f8);
  FUN_001e2e08(local_148,&uStack_211,param_3,param_1,param_2,param_4,&local_210);
  FUN_001e33e0(local_170,&uStack_212,param_3,param_1,param_2,param_4,&local_210);
  FUN_001e38d0(local_198,&uStack_213,param_3,param_1,param_2,param_4,&local_210);
  local_1a0 = 0x3f800000;
  uStack_1b8 = 0;
  local_1c0 = (void *)0x0;
  uStack_1a8 = 0;
  local_1b0 = (undefined8 *)0x0;
  for (plVar15 = local_110; puVar3 = local_138, plVar15 != (long *)0x0; plVar15 = (long *)*plVar15)
  {
    FUN_001df0e8(&local_1c0,plVar15 + 2,plVar15 + 2);
  }
  for (; puVar4 = local_160, puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
    FUN_001df0e8(&local_1c0,puVar3 + 2,puVar3 + 2);
  }
  for (; puVar3 = local_188, puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)*puVar4) {
    FUN_001df0e8(&local_1c0,puVar4 + 2,puVar4 + 2);
  }
  for (; puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
    FUN_001df0e8(&local_1c0,puVar3 + 2,puVar3 + 2);
  }
  FUN_001e4150(local_1e8,&uStack_214,&local_1c0);
  local_230 = 0x1a;
  local_22f = (undefined4)s_OF_Bin10_Mean_00129fd6._0_5_;
  uVar7 = local_22f;
  cStack_22b = SUB51(s_OF_Bin10_Mean_00129fd6._0_5_,4);
  cVar5 = cStack_22b;
  uStack_22a = (undefined2)s_OF_Bin10_Mean_00129fd6._5_3_;
  uVar9 = uStack_22a;
  cStack_228 = SUB31(s_OF_Bin10_Mean_00129fd6._5_3_,2);
  cVar8 = cStack_228;
  local_227 = (char)s_OF_Bin10_Mean_00129fd6._8_5_;
  cVar10 = local_227;
  uStack_226 = SUB54(s_OF_Bin10_Mean_00129fd6._8_5_,1);
  uVar11 = uStack_226;
  local_222 = 0;
  lVar14 = FUN_001dfc0c(local_120,&local_230);
  if (lVar14 == 0) {
    dVar22 = 0.0;
  }
  else {
    local_1f0 = &local_248;
    local_248 = 0x1a;
    local_23a = '\0';
    local_247 = uVar7;
    cStack_243 = cVar5;
    uStack_242 = uVar9;
    cStack_240 = cVar8;
    local_23f = cVar10;
    uStack_23e = uVar11;
    lVar14 = FUN_001dfe5c(local_120,&local_248,&DAT_0014f860,&local_1f0,&uStack_1f1);
    dVar22 = *(double *)(lVar14 + 0x28);
    if ((local_248 & 1) != 0) {
      operator_delete((void *)CONCAT71(uStack_237,local_238));
    }
  }
  if ((local_230 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_21f,local_220));
  }
  local_230 = 0xe;
  local_22f = 0x4d5f754d;
  cStack_22b = 0x65;
  uStack_22a = 0x6e61;
  cStack_228 = 0;
  lVar14 = FUN_001dfc0c(local_148,&local_230);
  if (lVar14 == 0) {
    local_250 = 0.0;
  }
  else {
    local_1f0 = &local_248;
    local_248 = 0xe;
    local_247 = 0x4d5f754d;
    cStack_243 = 'e';
    uStack_242 = 0x6e61;
    cStack_240 = '\0';
    lVar14 = FUN_001dfe5c(local_148,&local_248,&DAT_0014f860,&local_1f0,&uStack_1f1);
    local_250 = *(double *)(lVar14 + 0x28);
    if ((local_248 & 1) != 0) {
      operator_delete((void *)CONCAT71(uStack_237,local_238));
    }
  }
  if ((local_230 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_21f,local_220));
  }
  local_230 = 0x10;
  local_227 = 0;
  local_22f = 0x5f53434c;
  cStack_22b = 0x4d;
  uStack_22a = 0x6165;
  cStack_228 = 0x6e;
  lVar14 = FUN_001dfc0c(local_170,&local_230);
  if (lVar14 == 0) {
    dVar23 = 0.0;
  }
  else {
    local_1f0 = &local_248;
    local_248 = 0x10;
    local_247 = 0x5f53434c;
    cStack_243 = 'M';
    uStack_242 = 0x6165;
    cStack_240 = 'n';
    local_23f = '\0';
    lVar14 = FUN_001dfe5c(local_170,&local_248,&DAT_0014f860,&local_1f0,&uStack_1f1);
    dVar23 = *(double *)(lVar14 + 0x28);
    if ((local_248 & 1) != 0) {
      operator_delete((void *)CONCAT71(uStack_237,local_238));
    }
  }
  if ((local_230 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_21f,local_220));
  }
  local_230 = 0x10;
  local_227 = 0;
  local_22f = 0x5f4c434f;
  cStack_22b = 0x4d;
  uStack_22a = 0x6165;
  cStack_228 = 0x6e;
  lVar14 = FUN_001dfc0c(local_198,&local_230);
  if (lVar14 == 0) {
    dVar21 = 0.0;
  }
  else {
    local_1f0 = &local_248;
    local_248 = 0x10;
    local_247 = 0x5f4c434f;
    cStack_243 = 'M';
    uStack_242 = 0x6165;
    cStack_240 = 'n';
    local_23f = '\0';
    lVar14 = FUN_001dfe5c(local_198,&local_248,&DAT_0014f860,&local_1f0,&uStack_1f1);
    dVar21 = *(double *)(lVar14 + 0x28);
    if ((local_248 & 1) != 0) {
      operator_delete((void *)CONCAT71(uStack_237,local_238));
    }
  }
  if ((local_230 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_21f,local_220));
  }
  cVar5 = s_QualityMap_Mean_00129526[7];
  local_230 = 0x1e;
  local_22f = (undefined4)s_QualityMap_Mean_00129526._0_7_;
  uVar7 = local_22f;
  cStack_22b = SUB71(s_QualityMap_Mean_00129526._0_7_,4);
  cVar8 = cStack_22b;
  uStack_22a = SUB72(s_QualityMap_Mean_00129526._0_7_,5);
  uVar9 = uStack_22a;
  cStack_228 = s_QualityMap_Mean_00129526[7];
  local_227 = (char)s_QualityMap_Mean_00129526._8_7_;
  cVar10 = local_227;
  uStack_226 = SUB74(s_QualityMap_Mean_00129526._8_7_,1);
  uVar11 = uStack_226;
  local_222 = SUB71(s_QualityMap_Mean_00129526._8_7_,5);
  cVar12 = local_222;
  cStack_221 = SUB71(s_QualityMap_Mean_00129526._8_7_,6);
  cVar13 = cStack_221;
  local_220 = 0;
  lVar14 = FUN_001dfc0c(local_1e8,&local_230);
  if (lVar14 == 0) {
    dVar25 = 0.0;
  }
  else {
    local_1f0 = &local_248;
    local_248 = 0x1e;
    cStack_240 = cVar5;
    local_238 = 0;
    local_247 = uVar7;
    cStack_243 = cVar8;
    uStack_242 = uVar9;
    local_23f = cVar10;
    uStack_23e = uVar11;
    local_23a = cVar12;
    cStack_239 = cVar13;
    lVar14 = FUN_001dfe5c(local_1e8,&local_248,&DAT_0014f860,&local_1f0,&uStack_1f1);
    dVar25 = *(double *)(lVar14 + 0x28);
    if ((local_248 & 1) != 0) {
      operator_delete((void *)CONCAT71(uStack_237,local_238));
    }
  }
  if ((local_230 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_21f,local_220));
  }
  dVar6 = DAT_0012bf38;
  dVar24 = DAT_0012bf38 * (dVar21 + DAT_0012bee0) + 0.0;
  pvVar16 = local_1e8[0];
  puVar3 = local_1d8;
  if ((dVar22 <= DAT_0012bf48) || (DAT_0012bec8 <= dVar21)) {
    if ((DAT_0012bf98 <= dVar22) || (dVar21 <= DAT_0012bfe0)) goto joined_r0x001decec;
    dVar18 = DAT_0012bf98 - dVar22;
    dVar20 = 0.5;
  }
  else {
    dVar20 = -0.5;
    dVar18 = dVar22 + DAT_0012bff0;
  }
  dVar24 = dVar24 + dVar20 * dVar18;
joined_r0x001decec:
  while (puVar3 != (void *)0x0) {
    pvVar17 = (void *)*puVar3;
    local_1e8[0] = pvVar16;
    if ((*(byte *)(puVar3 + 2) & 1) != 0) {
      operator_delete((void *)puVar3[4]);
    }
    operator_delete(puVar3);
    pvVar16 = local_1e8[0];
    puVar3 = pvVar17;
  }
  local_1e8[0] = (void *)0x0;
  pvVar17 = local_1c0;
  puVar3 = local_1b0;
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
    pvVar17 = local_1c0;
    puVar3 = local_1b0;
  }
  while (puVar3 != (void *)0x0) {
    pvVar16 = (void *)*puVar3;
    local_1c0 = pvVar17;
    if ((*(byte *)(puVar3 + 2) & 1) != 0) {
      operator_delete((void *)puVar3[4]);
    }
    operator_delete(puVar3);
    pvVar17 = local_1c0;
    puVar3 = pvVar16;
  }
  local_1c0 = (void *)0x0;
  pvVar16 = local_198[0];
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
    pvVar16 = local_198[0];
  }
  while (local_188 != (void *)0x0) {
    pvVar17 = (void *)*local_188;
    local_198[0] = pvVar16;
    if ((*(byte *)(local_188 + 2) & 1) != 0) {
      operator_delete((void *)local_188[4]);
    }
    operator_delete(local_188);
    pvVar16 = local_198[0];
    local_188 = pvVar17;
  }
  local_198[0] = (void *)0x0;
  pvVar17 = local_170[0];
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
    pvVar17 = local_170[0];
  }
  while (local_160 != (void *)0x0) {
    pvVar16 = (void *)*local_160;
    local_170[0] = pvVar17;
    if ((*(byte *)(local_160 + 2) & 1) != 0) {
      operator_delete((void *)local_160[4]);
    }
    operator_delete(local_160);
    pvVar17 = local_170[0];
    local_160 = pvVar16;
  }
  local_170[0] = (void *)0x0;
  pvVar16 = local_148[0];
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
    pvVar16 = local_148[0];
  }
  while (local_138 != (void *)0x0) {
    pvVar17 = (void *)*local_138;
    local_148[0] = pvVar16;
    if ((*(byte *)(local_138 + 2) & 1) != 0) {
      operator_delete((void *)local_138[4]);
    }
    operator_delete(local_138);
    pvVar16 = local_148[0];
    local_138 = pvVar17;
  }
  local_148[0] = (void *)0x0;
  pvVar17 = local_120[0];
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
    pvVar17 = local_120[0];
  }
  while (local_110 != (void *)0x0) {
    pvVar16 = (void *)*local_110;
    local_120[0] = pvVar17;
    if ((*(byte *)(local_110 + 2) & 1) != 0) {
      operator_delete((void *)local_110[4]);
    }
    operator_delete(local_110);
    pvVar17 = local_120[0];
    local_110 = pvVar16;
  }
  local_120[0] = (void *)0x0;
  pvVar16 = local_c8;
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
    pvVar16 = local_c8;
  }
  while (local_b8 != (void *)0x0) {
    pvVar17 = (void *)*local_b8;
    local_c8 = pvVar16;
    if ((*(byte *)(local_b8 + 2) & 1) != 0) {
      operator_delete((void *)local_b8[4]);
    }
    operator_delete(local_b8);
    pvVar16 = local_c8;
    local_b8 = pvVar17;
  }
  local_c8 = (void *)0x0;
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
  }
  if (local_210 != (void *)0x0) {
    local_208 = local_210;
    operator_delete(local_210);
  }
  dVar18 = 1.0;
  if (dVar25 <= 1.0) {
    dVar18 = dVar25;
  }
  dVar20 = 0.0;
  if (0.0 <= dVar25) {
    dVar20 = dVar18;
  }
  dVar18 = pow(dVar20,DAT_0012bf50);
  dVar25 = 1.0;
  if (dVar21 <= 1.0) {
    dVar25 = dVar21;
  }
  dVar20 = 0.0;
  if (0.0 <= dVar21) {
    dVar20 = dVar25;
  }
  dVar25 = pow(dVar20,DAT_0012bfa0);
  dVar21 = 1.0;
  if (dVar23 <= 1.0) {
    dVar21 = dVar23;
  }
  dVar20 = 0.0;
  if (0.0 <= dVar23) {
    dVar20 = dVar21;
  }
  dVar23 = 1.0;
  if (dVar22 <= 1.0) {
    dVar23 = dVar22;
  }
  dVar21 = 1.0;
  if (0.0 <= dVar22) {
    dVar21 = 1.0 - dVar23;
  }
  dVar23 = pow(dVar21,DAT_0012bfe8);
  dVar22 = 1.0;
  if (local_250 <= 1.0) {
    dVar22 = local_250;
  }
  dVar21 = 0.0;
  if (0.0 <= local_250) {
    dVar21 = dVar22;
  }
  dVar21 = pow(dVar21,1.2);
  dVar22 = DAT_0012beb8;
  if (dVar24 <= DAT_0012beb8) {
    dVar22 = dVar24;
  }
  dVar19 = DAT_0012bf80;
  if (DAT_0012bf80 <= dVar24) {
    dVar19 = dVar22;
  }
  dVar19 = dVar21 * dVar6 + dVar23 * 0.3 + dVar6 * dVar20 + dVar6 * dVar25 + DAT_0012bf58 * dVar18 +
           dVar19;
  dVar22 = 1.0;
  if (dVar19 <= 1.0) {
    dVar22 = dVar19;
  }
  dVar23 = 0.0;
  if (0.0 <= dVar19) {
    dVar23 = dVar22;
  }
  dVar23 = pow(dVar23,1.7);
  dVar23 = dVar23 * 130.0;
  dVar22 = 100.0;
  if (dVar23 <= 100.0) {
    dVar22 = dVar23;
  }
  dVar21 = 0.0;
  if (0.0 <= dVar23) {
    dVar21 = dVar22;
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return (int)dVar21;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


