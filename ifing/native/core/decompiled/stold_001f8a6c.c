
/* std::__ndk1::stold(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

undefined1  [16] std::__ndk1::stold(basic_string *param_1,ulong *param_2)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined8 extraout_var;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68;
  undefined4 local_67;
  undefined2 local_63;
  wchar_t *local_50;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_48;
  undefined4 local_47;
  undefined1 local_43;
  undefined6 local_42;
  char cStack_3c;
  char cStack_3b;
  undefined2 uStack_3a;
  undefined4 local_38;
  uint uStack_34;
  
  local_68 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa;
  local_50 = (wchar_t *)0x0;
  local_67 = 0x6c6f7473;
  local_63 = 100;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  *piVar4 = 0;
  dVar7 = wcstold((wchar_t *)__nptr,&local_50);
  iVar2 = *piVar4;
  *piVar4 = iVar1;
  puVar6 = (undefined4 *)((ulong)&local_68 | 1);
  if (iVar2 != 0x22) {
    if ((long)local_50 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_50 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (&local_68);
      auVar3._8_8_ = extraout_var;
      auVar3._0_8_ = dVar7;
      return auVar3;
    }
    local_47 = *puVar6;
    local_43 = *(undefined1 *)(puVar6 + 1);
    local_48 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x28;
    local_42 = (undefined6)s___no_conversion_001281a2._0_7_;
    cStack_3c = SUB71(s___no_conversion_001281a2._0_7_,6);
    cStack_3b = s___no_conversion_001281a2[7];
    uStack_3a = (undefined2)s___no_conversion_001281a2._8_7_;
    local_38 = SUB74(s___no_conversion_001281a2._8_7_,2);
    uStack_34 = (uint)SUB71(s___no_conversion_001281a2._8_7_,6);
    uVar5 = FUN_001face4((ulong)&local_48 | 1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_48);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_68);
                    /* WARNING: Subroutine does not return */
    FUN_002178bc(uVar5);
  }
  local_47 = *puVar6;
  local_43 = *(undefined1 *)(puVar6 + 1);
  local_48 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x26;
  uStack_34 = 0;
  local_42._0_1_ = s___out_of_range_0012a47f[0];
  local_42._1_1_ = s___out_of_range_0012a47f[1];
  local_42._2_1_ = s___out_of_range_0012a47f[2];
  local_42._3_1_ = s___out_of_range_0012a47f[3];
  local_42._4_1_ = s___out_of_range_0012a47f[4];
  local_42._5_1_ = s___out_of_range_0012a47f[5];
  cStack_3c = (char)s___out_of_range_0012a47f._6_2_;
  cStack_3b = SUB21(s___out_of_range_0012a47f._6_2_,1);
  uStack_3a = (undefined2)s___out_of_range_0012a47f._8_6_;
  local_38 = SUB64(s___out_of_range_0012a47f._8_6_,2);
                    /* WARNING: Subroutine does not return */
  FUN_001f75bc((ulong)&local_48 | 1);
}


