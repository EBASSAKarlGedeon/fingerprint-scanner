
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__grow_by(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned
   long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__grow_by(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar2;
  
  if (param_2 <= -param_1 - 9) {
    __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
             (this + 0x10);
    if (((byte)*this & 1) == 0) {
      __src = this + 1;
    }
    if (param_1 < 0x7ffffffffffffff3) {
      uVar1 = param_2 + param_1;
      if (param_2 + param_1 <= param_1 * 2) {
        uVar1 = param_1 * 2;
      }
      if (uVar1 < 0x17) {
        uVar2 = 0x17;
      }
      else {
        uVar2 = (uVar1 & 0xfffffffffffffff8) + 8;
        if ((uVar1 | 7) != 0x17) {
          uVar2 = uVar1 | 7;
        }
        uVar2 = uVar2 + 1;
      }
    }
    else {
      uVar2 = 0xfffffffffffffff7;
    }
    __dest = operator_new(uVar2);
    if (param_4 != 0) {
      memmove(__dest,__src,param_4);
    }
    __n = param_3 - (param_5 + param_4);
    if (__n != 0) {
      memmove((void *)((long)__dest + param_6 + param_4),__src + param_5 + param_4,__n);
    }
    if (param_1 != 0x16) {
      operator_delete(__src);
    }
    *(void **)(this + 0x10) = __dest;
    *(ulong *)this = uVar2 | 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2e24(this);
}


