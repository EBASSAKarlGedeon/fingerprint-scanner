
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::assign(unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__s;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  
  uVar2 = *(ulong *)this;
  bVar1 = *this;
  uVar4 = 0x16;
  if (((byte)bVar1 & 1) != 0) {
    uVar4 = (uVar2 & 0xfffffffffffffffe) - 1;
  }
  if (uVar4 < param_1) {
    if (-uVar4 - 9 < param_1 - uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_001f2e24(this);
    }
    pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if ((uVar2 & 1) == 0) {
      pbVar3 = this + 1;
    }
    if (uVar4 < 0x7ffffffffffffff3) {
      uVar2 = param_1;
      if (param_1 <= uVar4 * 2) {
        uVar2 = uVar4 * 2;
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
    }
    else {
      uVar4 = 0xfffffffffffffff7;
    }
    __s = operator_new(uVar4);
    if (((byte)bVar1 & 1) != 0) {
      operator_delete(pbVar3);
    }
    *(undefined8 *)(this + 8) = 0;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __s;
    *(ulong *)this = uVar4 | 1;
LAB_001f4340:
    memset(__s,(uint)(byte)param_2,param_1);
    if (((byte)*this & 1) == 0) {
LAB_001f42f0:
      *this = SUB41((int)param_1 << 1,0);
      goto LAB_001f435c;
    }
  }
  else {
    __s = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (this + 0x10);
    if ((uVar2 & 1) == 0) {
      __s = this + 1;
    }
    if (param_1 != 0) goto LAB_001f4340;
    if ((uVar2 & 1) == 0) goto LAB_001f42f0;
  }
  *(ulong *)(this + 8) = param_1;
LAB_001f435c:
  __s[param_1] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0
  ;
  return this;
}


