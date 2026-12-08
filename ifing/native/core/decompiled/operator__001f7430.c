
/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   std::__ndk1::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall std::__ndk1::operator+(__ndk1 *this,char *param_1,basic_string *param_2)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  size_t __n_00;
  void *__dest;
  uint uVar3;
  ulong *in_x8;
  ulong uVar4;
  char *__src;
  
  __n_00 = strlen((char *)this);
  bVar2 = *param_1;
  __n = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    __n = *(size_t *)(param_1 + 8);
  }
  uVar1 = __n + __n_00;
  if (uVar1 < 0xfffffffffffffff8) {
    if (uVar1 < 0x17) {
      __dest = (void *)0x0;
      *in_x8 = 0;
      in_x8[1] = 0;
      uVar3 = ((uint)uVar1 & 0xff) << 1;
      in_x8[2] = 0;
      *(char *)in_x8 = (char)uVar3;
    }
    else {
      uVar4 = (uVar1 & 0xfffffffffffffff8) + 8;
      if ((uVar1 | 7) != 0x17) {
        uVar4 = uVar1 | 7;
      }
      __dest = operator_new(uVar4 + 1);
      uVar4 = uVar4 + 1 | 1;
      in_x8[1] = uVar1;
      in_x8[2] = (ulong)__dest;
      *in_x8 = uVar4;
      uVar3 = (uint)uVar4 & 0xff;
    }
    if ((uVar3 & 1) == 0) {
      __dest = (void *)((long)in_x8 + 1);
    }
    if (__n_00 != 0) {
      memcpy(__dest,this,__n_00);
    }
    if (__n != 0) {
      __src = *(char **)(param_1 + 0x10);
      if ((bVar2 & 1) == 0) {
        __src = param_1 + 1;
      }
      memmove((void *)((long)__dest + __n_00),__src,__n);
    }
    *(undefined1 *)((long)((long)__dest + __n_00) + __n) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2e24();
}


