
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(std::__ndk1::__wrap_iter<char const*>, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  long lVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  bool bVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  ulong uVar8;
  size_t __n;
  ulong uVar9;
  
  uVar9 = *(ulong *)this;
  uVar3 = *(ulong *)(this + 8);
  bVar4 = *this;
  pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  pbVar1 = this + 1;
  bVar6 = ((byte)bVar4 & 1) == 0;
  pbVar5 = pbVar7;
  if (bVar6) {
    uVar3 = (ulong)((byte)bVar4 >> 1);
    pbVar5 = this + 1;
  }
  uVar8 = 0x16;
  if (!bVar6) {
    uVar8 = (uVar9 & 0xfffffffffffffffe) - 1;
  }
  __n = (long)param_2 - (long)pbVar5;
  if (uVar8 == uVar3) {
    if (uVar3 == 0xfffffffffffffff7) {
                    /* WARNING: Subroutine does not return */
      FUN_001f2e24(this);
    }
    __src = pbVar1;
    if ((uVar9 & 1) != 0) {
      __src = pbVar7;
    }
    if (uVar3 < 0x7ffffffffffffff3) {
      uVar8 = uVar3 * 2;
      if (uVar8 < uVar3 + 1) {
        uVar8 = uVar3 + 1;
      }
      if (uVar8 < 0x17) {
        uVar9 = 0x17;
      }
      else {
        uVar9 = (uVar8 & 0xfffffffffffffff8) + 8;
        if ((uVar8 | 7) != 0x17) {
          uVar9 = uVar8 | 7;
        }
        uVar9 = uVar9 + 1;
      }
    }
    else {
      uVar9 = 0xfffffffffffffff7;
    }
    __dest = operator_new(uVar9);
    if (pbVar5 != param_2) {
      memmove(__dest,__src,__n);
    }
    if (uVar3 - __n != 0) {
      memmove(__dest + __n + 1,__src + __n,uVar3 - __n);
    }
    if (((byte)bVar4 & 1) != 0) {
      operator_delete(__src);
    }
    *(ulong *)this = uVar9 | 1;
    *(ulong *)(this + 8) = uVar3 + 1;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
  }
  else {
    __dest = pbVar1;
    if ((uVar9 & 1) != 0) {
      __dest = pbVar7;
    }
    if (uVar3 - __n != 0) {
      memmove(__dest + __n + 1,__dest + __n,uVar3 - __n);
    }
  }
  lVar2 = uVar3 + 1;
  __dest[__n] = param_3;
  __dest[lVar2] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  bVar4 = *this;
  if (((byte)bVar4 & 1) == 0) {
    *this = SUB41((int)lVar2 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar2;
  }
  if (((byte)bVar4 & 1) != 0) {
    pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  return pbVar1 + __n;
}


