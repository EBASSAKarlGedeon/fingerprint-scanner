
undefined8 ExtractMRCode(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_pMRCodeData_00226960;
  MRCodeReadFeatures(param_1,*(undefined8 *)PTR_pMRCodeData_00226960,0,0);
  MakeMRCode(*(undefined8 *)puVar1,param_2);
  return 0;
}


