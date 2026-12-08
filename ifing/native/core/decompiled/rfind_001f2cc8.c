
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::rfind(char const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  ulong uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  long lVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  ulong uVar11;
  
  uVar11 = *(ulong *)(this + 8);
  pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar6 = this + 1;
    uVar11 = (ulong)((byte)*this >> 1);
  }
  uVar4 = uVar11;
  if (param_2 <= uVar11) {
    uVar4 = param_2;
  }
  uVar5 = uVar4 + param_3;
  if (uVar11 - uVar4 <= param_3) {
    uVar5 = uVar11;
  }
  pbVar2 = pbVar6 + uVar5;
  pbVar9 = pbVar2;
  if ((param_3 != 0) && (uVar5 != 0)) {
    pbVar8 = pbVar2;
    pbVar10 = pbVar6;
    do {
      pbVar9 = pbVar8;
      if (*pbVar10 ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)*param_1)
      {
        uVar11 = 1;
        do {
          pbVar9 = pbVar10;
          if (param_3 == uVar11) break;
          pbVar3 = pbVar10 + uVar11;
          pbVar9 = pbVar8;
          if (pbVar3 == pbVar2) goto LAB_001f2d6c;
          pbVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )(param_1 + uVar11);
          uVar11 = uVar11 + 1;
        } while (*pbVar3 == *pbVar1);
      }
      pbVar10 = pbVar10 + 1;
      pbVar8 = pbVar9;
    } while (pbVar10 != pbVar2);
  }
LAB_001f2d6c:
  lVar7 = (long)pbVar9 - (long)pbVar6;
  if (pbVar9 == pbVar2 && param_3 != 0) {
    lVar7 = -1;
  }
  return lVar7;
}


