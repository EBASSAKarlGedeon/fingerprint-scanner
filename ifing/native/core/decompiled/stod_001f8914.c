
/* std::__ndk1::stod(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

undefined1  [16] std::__ndk1::stod(basic_string *param_1,ulong *param_2)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70;
  undefined4 local_6f;
  undefined1 local_6b;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58;
  undefined4 local_57;
  undefined6 local_53;
  char cStack_4d;
  undefined4 uStack_4c;
  uint local_48;
  undefined4 uStack_44;
  wchar_t *local_38;
  
  local_70 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x8;
  local_6b = 0;
  local_6f = 0x646f7473;
  local_38 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  auVar5._0_8_ = wcstod((wchar_t *)__nptr,&local_38);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_38 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_38 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (&local_70);
      auVar5._8_8_ = 0;
      return auVar5;
    }
    local_58 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x26;
    uStack_44 = 0;
    local_57 = local_6f;
    local_53 = (undefined6)s___no_conversion_001281a2._0_7_;
    cStack_4d = SUB71(s___no_conversion_001281a2._0_7_,6);
    uStack_4c = (undefined4)CONCAT71(s___no_conversion_001281a2._8_7_,s___no_conversion_001281a2[7])
    ;
    local_48 = SUB74(s___no_conversion_001281a2._8_7_,3);
    uVar4 = FUN_001face4((ulong)&local_58 | 1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_58);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_70);
                    /* WARNING: Subroutine does not return */
    FUN_002178bc(uVar4);
  }
  local_58 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x24;
  uStack_44 = 0;
  local_57 = local_6f;
  local_53._0_1_ = s___out_of_range_0012a47f[0];
  local_53._1_1_ = s___out_of_range_0012a47f[1];
  local_53._2_1_ = s___out_of_range_0012a47f[2];
  local_53._3_1_ = s___out_of_range_0012a47f[3];
  local_53._4_1_ = s___out_of_range_0012a47f[4];
  local_53._5_1_ = s___out_of_range_0012a47f[5];
  cStack_4d = (char)s___out_of_range_0012a47f._6_2_;
  uStack_4c = (undefined4)
              (CONCAT62(s___out_of_range_0012a47f._8_6_,s___out_of_range_0012a47f._6_2_) >> 8);
  local_48 = (uint)SUB63(s___out_of_range_0012a47f._8_6_,3);
                    /* WARNING: Subroutine does not return */
  FUN_001f75bc((ulong)&local_58 | 1);
}


