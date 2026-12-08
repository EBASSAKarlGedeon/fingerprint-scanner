
undefined8 OCTAPI_Binary(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00237bc4 == '\x01') {
    Binarization(*(undefined4 *)PTR_x_size_00226998,*(undefined4 *)PTR_y_size_002269a0,param_1,
                 param_2,*(undefined8 *)PTR_wid_002269d0);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


