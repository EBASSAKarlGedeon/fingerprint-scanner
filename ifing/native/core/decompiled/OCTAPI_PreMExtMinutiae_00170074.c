
undefined8
OCTAPI_PreMExtMinutiae
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_featbuffer_002269d8;
  if (DAT_00237bc4 == '\x01') {
    if (*(void **)PTR_featbuffer_002269d8 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      memset(*(void **)PTR_featbuffer_002269d8,0,(long)*(int *)PTR_templet_size_002269b8);
      preM_findFeature(*(undefined4 *)PTR_x_size_00226998,*(undefined4 *)PTR_y_size_002269a0,
                       *(undefined4 *)PTR_dx_size_002269a8,*(undefined4 *)PTR_dy_size_002269b0,
                       param_1,*(undefined8 *)PTR_dir_002269c8,*(undefined8 *)puVar1,param_5,param_3
                       ,*(undefined4 *)PTR_org_xsize_00226978,*(undefined4 *)PTR_org_ysize_00226980,
                       *(undefined4 *)PTR_dummy_x_00226988,*(undefined4 *)PTR_dummy_y_00226990,
                       param_6,param_7,param_8,param_9,param_10,*(undefined8 *)PTR_wid_002269d0);
      uVar2 = *(undefined8 *)puVar1;
    }
    return uVar2;
  }
  return 0;
}


