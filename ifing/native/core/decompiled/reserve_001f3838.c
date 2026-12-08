
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  uint uVar7;
  
  if (0xfffffffffffffff7 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_001f2e24(this);
  }
  uVar5 = *(ulong *)this;
  uVar4 = (uVar5 & 0xfffffffffffffffe) - 1;
  uVar1 = 0x16;
  if (((byte)*this & 1) != 0) {
    uVar1 = uVar4;
  }
  if (param_1 <= uVar1) {
    return;
  }
  uVar1 = uVar5 >> 1 & 0x7f;
  if ((uVar5 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  uVar2 = uVar1;
  if (uVar1 <= param_1) {
    uVar2 = param_1;
  }
  if (uVar2 < 0x17) {
    if ((uVar5 & 1) == 0) {
      return;
    }
    uVar6 = 0x16;
  }
  else {
    uVar6 = (uVar2 & 0xfffffffffffffff8) + 8;
    if ((uVar2 | 7) != 0x17) {
      uVar6 = uVar2 | 7;
    }
    uVar2 = 0x16;
    if ((uVar5 & 1) != 0) {
      uVar2 = uVar4;
    }
    if (uVar6 == uVar2) {
      return;
    }
    if (0x16 < uVar6) {
      uVar4 = uVar6 + 1;
      if (uVar2 < uVar6) {
        __dest = operator_new(uVar4);
      }
      else {
        __dest = operator_new(uVar4);
      }
      __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (this + 0x10);
      uVar7 = (uint)uVar5 & 1;
      bVar3 = true;
      if ((uVar5 & 1) == 0) {
        __src = this + 1;
      }
      goto joined_r0x001f398c;
    }
  }
  __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (this + 0x10);
  bVar3 = false;
  __dest = this + 1;
  uVar4 = uVar6 + 1;
  uVar7 = 1;
joined_r0x001f398c:
  if (uVar1 != 0xffffffffffffffff) {
    memmove(__dest,__src,uVar1 + 1);
  }
  if (uVar7 != 0) {
    operator_delete(__src);
  }
  if (bVar3) {
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
    *(ulong *)this = uVar4 | 1;
    *(ulong *)(this + 8) = uVar1;
  }
  else {
    *this = SUB41((int)uVar1 << 1,0);
  }
  return;
}


