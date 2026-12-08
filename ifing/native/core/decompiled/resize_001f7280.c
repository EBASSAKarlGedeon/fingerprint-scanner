
/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::resize(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::resize(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  uint uVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  ulong uVar8;
  ulong uVar9;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar10;
  
  bVar3 = *this;
  uVar9 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar9 = *(ulong *)(this + 8);
  }
  uVar4 = param_1 - uVar9;
  if (param_1 < uVar9 || uVar4 == 0) {
    if (((byte)bVar3 & 1) == 0) {
      pbVar5 = this + 4;
      *this = SUB41((int)param_1 << 1,0);
    }
    else {
      pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
      *(ulong *)(this + 8) = param_1;
    }
    pbVar5 = pbVar5 + param_1 * 4;
    goto LAB_001f73c8;
  }
  if (uVar4 == 0) {
    return;
  }
  uVar8 = *(ulong *)this;
  uVar9 = 4;
  if (((byte)bVar3 & 1) != 0) {
    uVar9 = (uVar8 & 0xfffffffffffffffe) - 1;
  }
  uVar6 = (uint)uVar8;
  uVar2 = uVar8 >> 1 & 0x7f;
  if ((uVar8 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (uVar9 - uVar2 < uVar4) {
    __grow_by(this,uVar9,(uVar4 - uVar9) + uVar2,uVar2,uVar2,0,0);
    *(ulong *)(this + 8) = uVar2;
    uVar6 = (uint)(byte)*this;
  }
  pbVar5 = this + 4;
  if ((uVar6 & 1) != 0) {
    pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  pbVar7 = pbVar5 + uVar2 * 4;
  uVar9 = uVar4;
  if (uVar4 < 8) {
LAB_001f7398:
    do {
      uVar9 = uVar9 - 1;
      *(wchar_t *)pbVar7 = param_2;
      pbVar7 = pbVar7 + 4;
    } while (uVar9 != 0);
  }
  else {
    uVar8 = uVar4 & 0xfffffffffffffff8;
    pbVar10 = pbVar7 + 0x10;
    uVar9 = uVar8;
    do {
      uVar9 = uVar9 - 8;
      *(ulong *)(pbVar10 + -8) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar10 + -0x10) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar10 + 8) = CONCAT44(param_2,param_2);
      *(ulong *)pbVar10 = CONCAT44(param_2,param_2);
      pbVar10 = pbVar10 + 0x20;
    } while (uVar9 != 0);
    pbVar7 = pbVar7 + uVar8 * 4;
    uVar9 = uVar4 & 7;
    if (uVar4 != uVar8) goto LAB_001f7398;
  }
  lVar1 = uVar2 + uVar4;
  if (((byte)*this & 1) == 0) {
    pbVar5 = pbVar5 + lVar1 * 4;
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
    pbVar5 = pbVar5 + lVar1 * 4;
  }
LAB_001f73c8:
  *(undefined4 *)pbVar5 = 0;
  return;
}


