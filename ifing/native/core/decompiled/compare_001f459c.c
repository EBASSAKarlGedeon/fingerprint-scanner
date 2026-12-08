
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(char const*) const */

uint __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1)

{
  size_t __n;
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__s1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  
  sVar3 = strlen(param_1);
  if (sVar3 != 0xffffffffffffffff) {
    uVar1 = *(ulong *)(this + 8);
    __s1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
    if (((byte)*this & 1) == 0) {
      __s1 = this + 1;
      uVar1 = (ulong)((byte)*this >> 1);
    }
    __n = uVar1;
    if (sVar3 <= uVar1) {
      __n = sVar3;
    }
    uVar4 = (uint)(sVar3 < uVar1);
    if (sVar3 > uVar1) {
      uVar4 = 0xffffffff;
    }
    uVar2 = memcmp(__s1,param_1,__n);
    if (uVar2 != 0) {
      uVar4 = uVar2;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2b5c(this);
}


