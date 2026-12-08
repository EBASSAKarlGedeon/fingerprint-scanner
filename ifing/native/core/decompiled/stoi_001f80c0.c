
/* std::__ndk1::stoi(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulong std::__ndk1::stoi(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70;
  undefined4 local_6f;
  undefined1 local_6b;
  byte local_58;
  undefined4 local_57;
  char local_53 [6];
  char acStack_4d [2];
  undefined3 uStack_4b;
  undefined3 local_48;
  undefined5 uStack_45;
  wchar_t *local_28;
  
  local_70 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x8;
  local_6f = 0x696f7473;
  local_6b = 0;
  local_28 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar4 = (int *)__errno();
  iVar2 = *piVar4;
  *piVar4 = 0;
  uVar5 = wcstol((wchar_t *)__nptr,&local_28,param_3);
  iVar3 = *piVar4;
  *piVar4 = iVar2;
  if (iVar3 == 0x22) {
    FUN_001fad38(&local_58,&local_70,": out of range");
    puVar1 = (undefined4 *)CONCAT53(uStack_45,local_48);
    if ((local_58 & 1) == 0) {
      puVar1 = &local_57;
    }
                    /* WARNING: Subroutine does not return */
    FUN_001f75bc(puVar1);
  }
  if ((long)local_28 - (long)__nptr == 0) {
    FUN_001fac94(&local_70);
  }
  else {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_28 - (long)__nptr >> 2;
    }
    if (uVar5 == (long)(int)uVar5) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (&local_70);
      return uVar5 & 0xffffffff;
    }
  }
  local_58 = 0x24;
  uStack_45 = 0;
  local_57 = local_6f;
  local_53[0] = s___out_of_range_0012a47f[0];
  local_53[1] = s___out_of_range_0012a47f[1];
  local_53[2] = s___out_of_range_0012a47f[2];
  local_53[3] = s___out_of_range_0012a47f[3];
  local_53[4] = s___out_of_range_0012a47f[4];
  local_53[5] = s___out_of_range_0012a47f[5];
  acStack_4d[0] = s___out_of_range_0012a47f[6];
  acStack_4d[1] = s___out_of_range_0012a47f[7];
  uStack_4b = (undefined3)s___out_of_range_0012a47f._8_6_;
  local_48 = SUB63(s___out_of_range_0012a47f._8_6_,3);
                    /* WARNING: Subroutine does not return */
  FUN_001f75bc((ulong)&local_58 | 1);
}


