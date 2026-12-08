
undefined8 OCTAPI_Restore(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00237bc4 == '\x01') {
    restoration(*(undefined4 *)PTR_x_size_00226998,*(undefined4 *)PTR_y_size_002269a0,
                *(undefined4 *)PTR_dx_size_002269a8,*(undefined4 *)PTR_dy_size_002269b0,param_1,
                param_2);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


