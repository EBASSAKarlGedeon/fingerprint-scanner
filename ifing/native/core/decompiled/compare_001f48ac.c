
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(unsigned long, unsigned long, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long, unsigned
   long) const */

int __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,basic_string *param_3,ulong param_4,ulong param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  size_t __n;
  ulong uVar5;
  basic_string *pbVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar7;
  int iVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  
  bVar7 = *this;
  uVar5 = *(ulong *)(param_3 + 8);
  pbVar6 = *(basic_string **)(param_3 + 0x10);
  if (((byte)*param_3 & 1) == 0) {
    pbVar6 = param_3 + 1;
    uVar5 = (ulong)((byte)*param_3 >> 1);
  }
  uVar4 = (ulong)((byte)bVar7 >> 1);
  if (((byte)bVar7 & 1) != 0) {
    uVar4 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar4) {
    uVar3 = uVar4 - param_1;
    if (param_2 <= uVar4 - param_1) {
      uVar3 = param_2;
    }
    if (param_4 <= uVar5) {
      pbVar9 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
      if (((byte)bVar7 & 1) == 0) {
        pbVar9 = this + 1;
      }
      uVar4 = uVar5 - param_4;
      if (param_5 <= uVar5 - param_4) {
        uVar4 = param_5;
      }
      __n = uVar4;
      if (uVar3 <= uVar4) {
        __n = uVar3;
      }
      iVar8 = memcmp(pbVar9 + param_1,pbVar6 + param_4,__n);
      iVar1 = 1;
      if (uVar3 < uVar4) {
        iVar1 = -1;
      }
      iVar2 = 0;
      if (uVar3 != uVar4) {
        iVar2 = iVar1;
      }
      if (iVar8 == 0) {
        iVar8 = iVar2;
      }
      return iVar8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f75bc("string_view::substr");
}


