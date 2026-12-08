
/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(wchar_t const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__dest;
  
  if (0x3ffffffffffffff7 < param_2) {
    FUN_001f53f4(this);
LAB_001f58d8:
                    /* WARNING: Subroutine does not return */
    FUN_001fabec();
  }
  if (param_2 < 5) {
    __dest = this + 4;
    *this = SUB41((int)param_2 << 1,0);
    if (param_2 == 0) goto LAB_001f58b8;
  }
  else {
    uVar1 = (param_2 & 0x3ffffffffffffffe) + 2;
    if ((param_2 | 1) != 5) {
      uVar1 = param_2 | 1;
    }
    if (0x3ffffffffffffffe < uVar1) goto LAB_001f58d8;
    __dest = operator_new((uVar1 + 1) * 4);
    *(ulong *)(this + 8) = param_2;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __dest;
    *(ulong *)this = uVar1 + 1 | 1;
  }
  memmove(__dest,param_1,param_2 << 2);
LAB_001f58b8:
  *(undefined4 *)(__dest + param_2 * 4) = 0;
  return;
}


