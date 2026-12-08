
/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by(unsigned long, unsigned long, unsigned long,
   unsigned long, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
           ulong param_6)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__src;
  ulong uVar1;
  long lVar2;
  void *__dest;
  size_t __n;
  ulong uVar3;
  
  uVar3 = 0x3ffffffffffffff7;
  if (param_2 <= 0x3ffffffffffffff7 - param_1) {
    __src = this + 4;
    if (((byte)*this & 1) != 0) {
      __src = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                **)(this + 0x10);
    }
    if (param_1 < 0x1ffffffffffffff3) {
      uVar1 = param_2 + param_1;
      if (param_2 + param_1 <= param_1 * 2) {
        uVar1 = param_1 * 2;
      }
      if (uVar1 < 5) {
        uVar3 = 5;
      }
      else {
        uVar3 = (uVar1 & 0xfffffffffffffffe) + 2;
        if ((uVar1 | 1) != 5) {
          uVar3 = uVar1 | 1;
        }
        uVar3 = uVar3 + 1;
        if (uVar3 >> 0x3e != 0) goto LAB_001f6524;
      }
    }
    __dest = operator_new(uVar3 << 2);
    __n = param_4 * 4;
    if (param_4 != 0) {
      memmove(__dest,__src,__n);
    }
    lVar2 = param_3 - (param_5 + param_4);
    if (lVar2 != 0) {
      memmove((void *)((long)__dest + param_6 * 4 + __n),__src + param_5 * 4 + __n,lVar2 * 4);
    }
    if (param_1 != 4) {
      operator_delete(__src);
    }
    *(void **)(this + 0x10) = __dest;
    *(ulong *)this = uVar3 | 1;
    return;
  }
  FUN_001f53f4(this);
LAB_001f6524:
                    /* WARNING: Subroutine does not return */
  FUN_001fabec();
}


