
basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *
FUN_001f6fb4(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             *param_1,wchar_t *param_2,ulong param_3)

{
  ulong uVar1;
  void *__dest;
  
  uVar1 = *(ulong *)param_1 & 0xfffffffffffffffe;
  if (param_3 < uVar1) {
    __dest = *(void **)(param_1 + 0x10);
    *(ulong *)(param_1 + 8) = param_3;
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3 << 2);
    }
    *(undefined4 *)((long)__dest + param_3 * 4) = 0;
  }
  else {
    std::__ndk1::
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
    __grow_by_and_replace
              (param_1,uVar1 - 1,(param_3 - uVar1) + 1,*(ulong *)(param_1 + 8),0,
               *(ulong *)(param_1 + 8),param_3,param_2);
  }
  return param_1;
}


