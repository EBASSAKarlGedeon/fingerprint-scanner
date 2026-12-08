
/* std::__ndk1::stoll(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*, int) */

longlong std::__ndk1::stoll(basic_string *param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  undefined4 *puVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78;
  undefined4 local_77;
  undefined2 local_73;
  char *local_60;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58;
  undefined4 local_57;
  undefined1 local_53;
  undefined6 local_52;
  char cStack_4c;
  char cStack_4b;
  undefined2 uStack_4a;
  undefined4 local_48;
  uint uStack_44;
  
  __nptr = *(basic_string **)(param_1 + 0x10);
  local_78 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa;
  local_77 = 0x6c6f7473;
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  local_73 = 0x6c;
  puVar6 = (undefined4 *)((ulong)&local_78 | 1);
  local_60 = (char *)0x0;
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = strtoll((char *)__nptr,&local_60,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_60 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_60 - (long)__nptr;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (&local_78);
      return lVar4;
    }
    local_57 = *puVar6;
    local_53 = *(undefined1 *)(puVar6 + 1);
    local_58 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x28;
    local_52 = (undefined6)s___no_conversion_001281a2._0_7_;
    cStack_4c = SUB71(s___no_conversion_001281a2._0_7_,6);
    cStack_4b = s___no_conversion_001281a2[7];
    uStack_4a = (undefined2)s___no_conversion_001281a2._8_7_;
    local_48 = SUB74(s___no_conversion_001281a2._8_7_,2);
    uStack_44 = (uint)SUB71(s___no_conversion_001281a2._8_7_,6);
    uVar5 = FUN_001face4((ulong)&local_58 | 1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_58);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
              (&local_78);
                    /* WARNING: Subroutine does not return */
    FUN_002178bc(uVar5);
  }
  local_57 = *puVar6;
  local_53 = *(undefined1 *)(puVar6 + 1);
  local_58 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x26;
  uStack_44 = 0;
  local_52._0_1_ = s___out_of_range_0012a47f[0];
  local_52._1_1_ = s___out_of_range_0012a47f[1];
  local_52._2_1_ = s___out_of_range_0012a47f[2];
  local_52._3_1_ = s___out_of_range_0012a47f[3];
  local_52._4_1_ = s___out_of_range_0012a47f[4];
  local_52._5_1_ = s___out_of_range_0012a47f[5];
  cStack_4c = (char)s___out_of_range_0012a47f._6_2_;
  cStack_4b = SUB21(s___out_of_range_0012a47f._6_2_,1);
  uStack_4a = (undefined2)s___out_of_range_0012a47f._8_6_;
  local_48 = SUB64(s___out_of_range_0012a47f._8_6_,2);
                    /* WARNING: Subroutine does not return */
  FUN_001f75bc((ulong)&local_58 | 1);
}


