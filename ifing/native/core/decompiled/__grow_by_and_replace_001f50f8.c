
/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by_and_replace(unsigned long, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by_and_replace
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6
          ,wchar_t *param_7)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__src;
  ulong uVar1;
  long lVar2;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  if (param_2 <= 0x3ffffffffffffff6 - param_1) {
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
        if (uVar3 >> 0x3e != 0) goto LAB_001f5274;
      }
    }
    else {
      uVar3 = 0x3ffffffffffffff7;
    }
    __dest = operator_new(uVar3 << 2);
    __n = param_4 * 4;
    if (param_4 != 0) {
      memmove(__dest,__src,__n);
    }
    if (param_6 != 0) {
      memcpy((void *)((long)__dest + param_4 * 4),param_7,param_6 << 2);
    }
    lVar2 = param_3 - (param_5 + param_4);
    if (lVar2 != 0) {
      memmove((void *)((long)__dest + param_6 * 4 + __n),__src + param_5 * 4 + __n,lVar2 * 4);
    }
    if (param_1 != 4) {
      operator_delete(__src);
    }
    lVar2 = param_6 + param_4 + lVar2;
    *(ulong *)this = uVar3 | 1;
    *(long *)(this + 8) = lVar2;
    *(void **)(this + 0x10) = __dest;
    *(undefined4 *)((long)__dest + lVar2 * 4) = 0;
    return;
  }
  FUN_001f53f4(this);
LAB_001f5274:
                    /* WARNING: Subroutine does not return */
  FUN_001fabec();
}


