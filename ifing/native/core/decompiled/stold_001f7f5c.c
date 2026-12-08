
/* std::__ndk1::stold(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long*) */

undefined1  [16] std::__ndk1::stold(basic_string *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  undefined8 uVar5;
  basic_string *__nptr;
  undefined4 *puVar6;
  double dVar7;
  undefined8 extraout_var;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70;
  undefined4 local_6f;
  undefined2 local_6b;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58;
  undefined4 local_57;
  undefined1 local_53;
  undefined6 local_52;
  char cStack_4c;
  char cStack_4b;
  undefined2 uStack_4a;
  undefined4 local_48;
  uint uStack_44;
  char *local_28;
  
  __nptr = *(basic_string **)(param_1 + 0x10);
  local_70 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa;
  local_28 = (char *)0x0;
  local_6f = 0x6c6f7473;
  if (((byte)*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  local_6b = 100;
  puVar6 = (undefined4 *)((ulong)&local_70 | 1);
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  *piVar4 = 0;
  dVar7 = strtold((char *)__nptr,&local_28);
  iVar2 = *piVar4;
  *piVar4 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_28 - (long)__nptr != 0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = (long)local_28 - (long)__nptr;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (&local_70);
      auVar3._8_8_ = extraout_var;
      auVar3._0_8_ = dVar7;
      return auVar3;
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
              (&local_70);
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


