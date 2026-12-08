
undefined8
AEROX_BSP_FINGER_API_PalmCreaseFeatureMatch(int param_1,int param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  
  if (DAT_00237828 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0xffffffff;
    if ((((0 < param_1) && (0 < param_2)) && (param_3 != 0)) && (param_4 != 0)) {
      uVar1 = Aerox_Palm_CreaseFeature_Match(param_1);
      return uVar1;
    }
  }
  return uVar1;
}


