
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::push_back(char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
push_back(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         char param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  void *__dest;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong __n;
  ulong uVar4;
  
  bVar1 = *this;
  if (((byte)bVar1 & 1) == 0) {
    if (bVar1 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                 0x2c) {
      uVar4 = (ulong)((byte)bVar1 >> 1);
      pbVar3 = this + 1;
      *this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
              ((char)bVar1 + 2);
      goto LAB_001f4044;
    }
    pbVar3 = this + 1;
    __n = 0x16;
LAB_001f3fac:
    uVar2 = __n * 2;
    if (uVar2 < __n + 1) {
      uVar2 = __n + 1;
    }
    if (uVar2 < 0x17) {
      uVar4 = 0x17;
    }
    else {
      uVar4 = (uVar2 & 0xfffffffffffffff8) + 8;
      if ((uVar2 | 7) != 0x17) {
        uVar4 = uVar2 | 7;
      }
      uVar4 = uVar4 + 1;
    }
LAB_001f4004:
    __dest = operator_new(uVar4);
    memmove(__dest,pbVar3,__n);
    if (__n != 0x16) {
      operator_delete(pbVar3);
    }
    *(void **)(this + 0x10) = __dest;
    *(ulong *)this = uVar4 | 1;
    uVar4 = __n;
  }
  else {
    uVar4 = *(ulong *)(this + 8);
    __n = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    if (uVar4 == __n) {
      if ((*(ulong *)this & 0xfffffffffffffffe) == 0xfffffffffffffff8) {
                    /* WARNING: Subroutine does not return */
        FUN_001f2e24(this);
      }
      pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
      if (__n < 0x7ffffffffffffff3) goto LAB_001f3fac;
      uVar4 = 0xfffffffffffffff7;
      goto LAB_001f4004;
    }
  }
  pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  *(ulong *)(this + 8) = uVar4 + 1;
LAB_001f4044:
  pbVar3[uVar4] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)param_1;
  (pbVar3 + uVar4)[1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


