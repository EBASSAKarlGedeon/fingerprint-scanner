
void FUN_001f259c(runtime_error *param_1,char *param_2)

{
  std::runtime_error::runtime_error(param_1,param_2);
  *(undefined **)param_1 = PTR_vtable_00226b60 + 0x10;
  return;
}


