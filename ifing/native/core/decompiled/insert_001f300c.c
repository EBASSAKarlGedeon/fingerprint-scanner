
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar6;
  
  bVar4 = *this;
  uVar3 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar3 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar3) {
    if (param_2 != 0) {
      uVar5 = *(ulong *)this;
      uVar6 = 0x16;
      if (((byte)bVar4 & 1) != 0) {
        uVar6 = (uVar5 & 0xfffffffffffffffe) - 1;
      }
      if (uVar6 - uVar3 < param_2) {
        uVar1 = uVar3 + param_2;
        if (-uVar6 - 9 < uVar1 - uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_001f2e24(this);
        }
        __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (this + 0x10);
        if ((uVar5 & 1) == 0) {
          __src = this + 1;
        }
        if (uVar6 < 0x7ffffffffffffff3) {
          uVar5 = uVar1;
          if (uVar1 <= uVar6 * 2) {
            uVar5 = uVar6 * 2;
          }
          if (uVar5 < 0x17) {
            uVar6 = 0x17;
          }
          else {
            uVar6 = (uVar5 & 0xfffffffffffffff8) + 8;
            if ((uVar5 | 7) != 0x17) {
              uVar6 = uVar5 | 7;
            }
            uVar6 = uVar6 + 1;
          }
        }
        else {
          uVar6 = 0xfffffffffffffff7;
        }
        __dest = operator_new(uVar6);
        if (param_1 != 0) {
          memmove(__dest,__src,param_1);
        }
        if (uVar3 - param_1 != 0) {
          memmove(__dest + param_2 + param_1,__src + param_1,uVar3 - param_1);
        }
        if (((byte)bVar4 & 1) != 0) {
          operator_delete(__src);
        }
        *(ulong *)(this + 8) = uVar1;
        *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (this + 0x10) = __dest;
        *(ulong *)this = uVar6 | 1;
      }
      else {
        __dest = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **
                  )(this + 0x10);
        if ((uVar5 & 1) == 0) {
          __dest = this + 1;
        }
        if (uVar3 - param_1 != 0) {
          memmove(__dest + param_1 + param_2,__dest + param_1,uVar3 - param_1);
        }
      }
      memset(__dest + param_1,(uint)(byte)param_3,param_2);
      lVar2 = uVar3 + param_2;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar2 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar2;
      }
      __dest[lVar2] =
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2b5c(this);
}


