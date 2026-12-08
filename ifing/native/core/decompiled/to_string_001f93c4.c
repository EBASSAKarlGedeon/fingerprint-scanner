
/* std::__ndk1::to_string(unsigned long long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,ulonglong param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  ulong *in_x8;
  undefined1 *__dest;
  ulong uVar6;
  undefined2 auStack_45 [10];
  
  if ((ulong)this >> 0x20 == 0) {
    puVar4 = (undefined2 *)FUN_001fae7c(auStack_45,(ulong)this & 0xffffffff);
  }
  else {
    if (this < (__ndk1 *)0x2540be400) {
      puVar5 = auStack_45;
    }
    else {
      puVar5 = (undefined2 *)FUN_001fae7c(auStack_45,(ulong)this / 10000000000);
      this = (__ndk1 *)((ulong)this % 10000000000);
    }
    puVar4 = puVar5 + 5;
    uVar6 = (ulong)this % 100000000;
    uVar2 = (int)uVar6 + (int)(uVar6 / 1000000) * -1000000;
    uVar3 = uVar2 % 10000;
    *puVar5 = *(undefined2 *)(&DAT_0014fa98 + ((ulong)this / 100000000) * 2);
    puVar5[1] = *(undefined2 *)(&DAT_0014fa98 + (uVar6 / 1000000) * 2);
    puVar5[2] = *(undefined2 *)(&DAT_0014fa98 + ((ulong)uVar2 / 10000) * 2);
    puVar5[3] = *(undefined2 *)(&DAT_0014fa98 + (ulong)(uVar3 / 100) * 2);
    puVar5[4] = *(undefined2 *)(&DAT_0014fa98 + (ulong)(uVar3 % 100) * 2);
  }
  uVar6 = (long)puVar4 - (long)auStack_45;
  if (uVar6 < 0xfffffffffffffff8) {
    if (uVar6 < 0x17) {
      __dest = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar6 << 1);
    }
    else {
      uVar1 = (uVar6 & 0xfffffffffffffff8) + 8;
      if ((uVar6 | 7) != 0x17) {
        uVar1 = uVar6 | 7;
      }
      __dest = operator_new(uVar1 + 1);
      in_x8[1] = uVar6;
      in_x8[2] = (ulong)__dest;
      *in_x8 = uVar1 + 1 | 1;
    }
    if (auStack_45 != puVar4) {
      memcpy(__dest,auStack_45,uVar6);
      __dest = __dest + uVar6;
    }
    *__dest = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2e24();
}


