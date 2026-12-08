
/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::reserve(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1)

{
  ulong uVar1;
  byte bVar2;
  byte *__src;
  ulong *puVar3;
  byte *__dest;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  
  if (0x3ffffffffffffff7 < param_1) {
    auVar8 = FUN_001f53f4();
    uVar5 = auVar8._8_8_;
    puVar3 = auVar8._0_8_;
    bVar2 = (byte)*puVar3;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = puVar3[1];
    }
    if (uVar5 < 5) {
      __dest = (byte *)((long)puVar3 + 4);
      bVar7 = 1;
      __src = (byte *)puVar3[2];
    }
    else {
      uVar6 = uVar5 + 1;
      uVar4 = 4;
      if ((bVar2 & 1) != 0) {
        uVar4 = (*puVar3 & 0xfffffffffffffffe) - 1;
      }
      if (uVar4 < uVar5) {
        if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_001fabec();
        }
        __dest = operator_new(uVar6 * 4);
      }
      else {
        if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_001fabec();
        }
        __dest = operator_new(uVar6 * 4);
      }
      bVar7 = bVar2 & 1;
      __src = (byte *)((long)puVar3 + 4);
      if ((bVar2 & 1) != 0) {
        __src = (byte *)puVar3[2];
      }
    }
    if (uVar1 != 0xffffffffffffffff) {
      memmove(__dest,__src,(uVar1 + 1) * 4);
    }
    if (bVar7 != 0) {
      operator_delete(__src);
    }
    if (uVar5 < 5) {
      *(byte *)puVar3 = (byte)((int)uVar1 << 1);
    }
    else {
      puVar3[2] = (ulong)__dest;
      *puVar3 = uVar5 + 1 | 1;
      puVar3[1] = uVar1;
    }
    return;
  }
  uVar5 = *(ulong *)this;
  uVar6 = (uVar5 & 0xfffffffffffffffe) - 1;
  uVar1 = 4;
  if (((byte)*this & 1) != 0) {
    uVar1 = uVar6;
  }
  if (uVar1 < param_1) {
    uVar1 = uVar5 >> 1 & 0x7f;
    if ((uVar5 & 1) != 0) {
      uVar1 = *(ulong *)(this + 8);
    }
    if (uVar1 <= param_1) {
      uVar1 = param_1;
    }
    if (uVar1 < 5) {
      uVar4 = 4;
    }
    else {
      uVar4 = (uVar1 & 0xfffffffffffffffe) + 2;
      if ((uVar1 | 1) != 5) {
        uVar4 = uVar1 | 1;
      }
    }
    uVar1 = 4;
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar6;
    }
    if (uVar4 != uVar1) {
      FUN_001f5dc4();
      return;
    }
  }
  return;
}


