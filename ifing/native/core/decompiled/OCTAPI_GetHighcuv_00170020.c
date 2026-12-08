
undefined8
OCTAPI_GetHighcuv(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  
  if (DAT_00237bc4 == '\x01') {
    uVar1 = GetHighestCurvature(*(undefined4 *)PTR_x_size_00226998,
                                *(undefined4 *)PTR_y_size_002269a0,param_1,param_2,param_3,param_4,
                                param_5,param_6);
    return uVar1;
  }
  return 0xffffffff;
}


