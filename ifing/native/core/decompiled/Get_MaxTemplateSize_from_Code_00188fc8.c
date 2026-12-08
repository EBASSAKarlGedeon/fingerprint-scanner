
undefined4 Get_MaxTemplateSize_from_Code(uint param_1)

{
  if (param_1 < 0xb) {
    return *(undefined4 *)(&DAT_0013b688 + (ulong)param_1 * 4);
  }
  return 500;
}


