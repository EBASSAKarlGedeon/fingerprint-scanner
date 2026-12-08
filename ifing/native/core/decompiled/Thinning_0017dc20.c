
undefined8 Thinning(ulong param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 extraout_w1;
  
  iVar1 = (int)param_1 + -8;
  ThinSPTA(param_1,param_2,8,8,iVar1,param_2 + -8,param_3);
  PostThin(param_1 & 0xffffffff,extraout_w1,8,8,iVar1,param_2 + -8,param_3);
  return 0;
}


