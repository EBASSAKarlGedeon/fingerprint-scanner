
/* std::__ndk1::stoull(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulonglong std::__ndk1::stoull(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70;
  undefined4 local_6f;
  undefined2 local_6b;
  undefined1 local_69;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58;
  undefined4 local_57;
  undefined2 local_53;
  undefined6 local_51;
  char cStack_4b;
  char cStack_4a;
  char cStack_49;
  undefined5 local_48;
  char cStack_43;
  undefined2 uStack_42;
  wchar_t *local_28;
  
  local_70 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xc;
  local_6f = 0x756f7473;
  local_6b = 0x6c6c;
  local_69 = 0;
  local_28 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = wcstoull((wchar_t *)__nptr,&local_28,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  puVar6 = (undefined4 *)((ulong)&local_70 | 1);
  if (iVar2 != 0x22) {
    if ((long)local_28 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_28 - (long)__nptr >> 2;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (&local_70);
      return uVar4;
    }
    local_57 = *puVar6;
    local_53 = *(undefined2 *)(puVar6 + 1);
    local_58 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x2a;
    uStack_42 = 0;
    local_51 = (undefined6)s___no_conversion_001281a2._0_7_;
    cStack_4b = SUB71(s___no_conversion_001281a2._0_7_,6);
    cStack_4a = s___no_conversion_001281a2[7];
    cStack_49 = (char)s___no_conversion_001281a2._8_7_;
    local_48 = SUB75(s___no_conversion_001281a2._8_7_,1);
    cStack_43 = SUB71(s___no_conversion_001281a2._8_7_,6);
    uVar5 = FUN_001face4((ulong)&local_58 | 1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_58);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_70);
                    /* WARNING: Subroutine does not return */
    FUN_002178bc(uVar5);
  }
  local_57 = *puVar6;
  local_53 = *(undefined2 *)(puVar6 + 1);
  local_58 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x28;
  cStack_43 = 0;
  uStack_42 = 0;
  local_51._0_1_ = s___out_of_range_0012a47f[0];
  local_51._1_1_ = s___out_of_range_0012a47f[1];
  local_51._2_1_ = s___out_of_range_0012a47f[2];
  local_51._3_1_ = s___out_of_range_0012a47f[3];
  local_51._4_1_ = s___out_of_range_0012a47f[4];
  local_51._5_1_ = s___out_of_range_0012a47f[5];
  cStack_4b = (char)s___out_of_range_0012a47f._6_2_;
  cStack_4a = SUB21(s___out_of_range_0012a47f._6_2_,1);
  cStack_49 = (char)s___out_of_range_0012a47f._8_6_;
  local_48 = SUB65(s___out_of_range_0012a47f._8_6_,1);
                    /* WARNING: Subroutine does not return */
  FUN_001f75bc((ulong)&local_58 | 1);
}


