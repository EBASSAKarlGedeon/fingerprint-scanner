
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__grow_by_and_replace(unsigned long, unsigned long, unsigned long, unsigned long, unsigned
   long, unsigned long, char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__grow_by_and_replace
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
          char *param_7)

{
  long lVar1;
  ulong uVar2;
  size_t __n;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar3;
  
  if (param_2 <= -param_1 - 10) {
    __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
             (this + 0x10);
    if (((byte)*this & 1) == 0) {
      __src = this + 1;
    }
    if (param_1 < 0x7ffffffffffffff3) {
      uVar2 = param_2 + param_1;
      if (param_2 + param_1 <= param_1 * 2) {
        uVar2 = param_1 * 2;
      }
      if (uVar2 < 0x17) {
        uVar3 = 0x17;
      }
      else {
        uVar3 = (uVar2 & 0xfffffffffffffff8) + 8;
        if ((uVar2 | 7) != 0x17) {
          uVar3 = uVar2 | 7;
        }
        uVar3 = uVar3 + 1;
      }
    }
    else {
      uVar3 = 0xfffffffffffffff7;
    }
    __dest = operator_new(uVar3);
    if (param_4 != 0) {
      memmove(__dest,__src,param_4);
    }
    if (param_6 != 0) {
      memcpy((void *)((long)__dest + param_4),param_7,param_6);
    }
    __n = param_3 - (param_5 + param_4);
    if (__n != 0) {
      memmove((void *)((long)__dest + param_6 + param_4),__src + param_5 + param_4,__n);
    }
    if (param_1 != 0x16) {
      operator_delete(__src);
    }
    lVar1 = param_6 + param_4 + __n;
    *(ulong *)this = uVar3 | 1;
    *(long *)(this + 8) = lVar1;
    *(void **)(this + 0x10) = __dest;
    *(undefined1 *)((long)__dest + lVar1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2e24(this);
}


