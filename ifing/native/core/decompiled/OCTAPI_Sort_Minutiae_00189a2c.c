
undefined8 OCTAPI_Sort_Minutiae(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = Get_OCT_FeatureSortByX();
    return uVar1;
  }
  return 0xffffffff;
}


