
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::append(unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar4;
  long lVar5;
  
  if (param_1 != 0) {
    uVar2 = *(ulong *)this;
    bVar3 = *this;
    uVar4 = 0x16;
    if (((byte)bVar3 & 1) != 0) {
      uVar4 = (uVar2 & 0xfffffffffffffffe) - 1;
    }
    __n = uVar2 >> 1 & 0x7f;
    if ((uVar2 & 1) != 0) {
      __n = *(size_t *)(this + 8);
    }
    if (uVar4 - __n < param_1) {
      uVar1 = __n + param_1;
      if (-uVar4 - 9 < uVar1 - uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_001f2e24(this);
      }
      __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (this + 0x10);
      if ((uVar2 & 1) == 0) {
        __src = this + 1;
      }
      if (uVar4 < 0x7ffffffffffffff3) {
        if (uVar1 <= uVar4 * 2) {
          uVar1 = uVar4 * 2;
        }
        if (uVar1 < 0x17) {
          uVar4 = 0x17;
        }
        else {
          uVar4 = (uVar1 & 0xfffffffffffffff8) + 8;
          if ((uVar1 | 7) != 0x17) {
            uVar4 = uVar1 | 7;
          }
          uVar4 = uVar4 + 1;
        }
      }
      else {
        uVar4 = 0xfffffffffffffff7;
      }
      __dest = operator_new(uVar4);
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      if (((byte)bVar3 & 1) != 0) {
        operator_delete(__src);
      }
      *(size_t *)(this + 8) = __n;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x10) = __dest;
      *(ulong *)this = uVar4 | 1;
    }
    else {
      __dest = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
      if ((uVar2 & 1) == 0) {
        __dest = this + 1;
      }
    }
    lVar5 = __n + param_1;
    memset(__dest + __n,(uint)(byte)param_2,param_1);
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)lVar5 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar5;
    }
    __dest[lVar5] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  }
  return this;
}


