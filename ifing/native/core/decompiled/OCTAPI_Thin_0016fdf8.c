
undefined8 OCTAPI_Thin(undefined8 param_1)

{
  if (DAT_00237bc4 == '\x01') {
    Thinning(*(undefined4 *)PTR_x_size_00226998,*(undefined4 *)PTR_y_size_002269a0,param_1);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


