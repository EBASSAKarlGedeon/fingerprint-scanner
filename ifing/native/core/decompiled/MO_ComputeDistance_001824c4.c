
uint MO_ComputeDistance(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 < 0x96) && (param_2 < 0x96)) {
    return (uint)(byte)PTR_edistTbl_00226938[(long)param_2 + (long)param_1 * 0x96];
  }
  iVar1 = 1;
  do {
    do {
      param_1 = param_1 >> 1;
      param_2 = param_2 >> 1;
      iVar1 = iVar1 + 1;
    } while (0x95 < param_1);
  } while (0x95 < param_2);
  return iVar1 * (uint)(byte)PTR_edistTbl_00226938[(long)param_2 + (long)param_1 * 0x96];
}


