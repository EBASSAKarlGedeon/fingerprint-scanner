
ulong GetHighestCurvature(uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,int *param_6,int *param_7,int *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  void *__s;
  
  iVar3 = param_6[1];
  *(int *)PTR_hc_hx_002268f8 = (int)param_1 >> 1;
  puVar4 = PTR_hc_dx_00226908;
  *(int *)PTR_hc_hy_00226900 = (int)param_2 >> 1;
  puVar5 = PTR_hc_dy_00226910;
  *(int *)puVar4 = (int)param_1 >> 3;
  *(int *)puVar5 = (int)param_2 >> 3;
  if ((iVar3 == 0) || (*param_6 == 0)) {
    __s = (void *)Aerox_CoreAPI_Mem_Alloc(((int)param_1 >> 3) * ((int)param_2 >> 3) * 0x28);
    memset(__s,0,(long)*(int *)puVar4 * (long)*(int *)puVar5 * 0x28);
    Draw_curvgraph();
    GraphCrossThin(param_1,param_2,param_3,__s);
    uVar6 = CompareSPpt(param_1,param_2,param_3,param_4,param_7,param_8,__s);
    if (__s != (void *)0x0) {
      uVar6 = uVar6 & 0xffffffff;
      Aerox_CoreAPI_Mem_Free(__s);
    }
  }
  else {
    *param_7 = iVar3;
    uVar6 = 0;
    *param_8 = *param_6;
  }
  uVar1 = param_2 & 7;
  uVar2 = param_1 & 7;
  if (-1 < (int)-param_2) {
    uVar1 = -(-param_2 & 7);
  }
  *param_7 = *param_7 - (0x10 - uVar1 >> 1);
  if (-1 < (int)-param_1) {
    uVar2 = -(-param_1 & 7);
  }
  *param_8 = *param_8 - (0x10 - uVar2 >> 1);
  return uVar6;
}


