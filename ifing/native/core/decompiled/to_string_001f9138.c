
/* std::__ndk1::to_string(unsigned int) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,uint param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  undefined1 auStack_3b [11];
  
  puVar2 = (undefined1 *)FUN_001fae7c(auStack_3b,(ulong)this & 0xffffffff);
  __n = (long)puVar2 - (long)auStack_3b;
  if (__n < 0xfffffffffffffff8) {
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)__n << 1);
    }
    else {
      uVar1 = (__n & 0xfffffffffffffff8) + 8;
      if ((__n | 7) != 0x17) {
        uVar1 = __n | 7;
      }
      __dest = operator_new(uVar1 + 1);
      in_x8[1] = __n;
      in_x8[2] = (ulong)__dest;
      *in_x8 = uVar1 + 1 | 1;
    }
    if (auStack_3b != puVar2) {
      memcpy(__dest,auStack_3b,__n);
      __dest = __dest + __n;
    }
    *__dest = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2e24();
}


