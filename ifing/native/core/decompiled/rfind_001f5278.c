
/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::rfind(wchar_t const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::rfind(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  int *piVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  long lVar8;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar9;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar10;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar11;
  
  uVar4 = (ulong)((byte)*this >> 1);
  pbVar7 = this + 4;
  if (((byte)*this & 1) != 0) {
    uVar4 = *(ulong *)(this + 8);
    pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  uVar5 = uVar4;
  if (param_2 <= uVar4) {
    uVar5 = param_2;
  }
  uVar6 = uVar5 + param_3;
  if (uVar4 - uVar5 <= param_3) {
    uVar6 = uVar4;
  }
  pbVar2 = pbVar7 + uVar6 * 4;
  pbVar10 = pbVar2;
  if ((param_3 != 0) && (uVar6 != 0)) {
    pbVar9 = pbVar2;
    pbVar11 = pbVar7;
    do {
      pbVar10 = pbVar9;
      if (*(wchar_t *)pbVar11 == *param_1) {
        lVar8 = 4;
        do {
          pbVar10 = pbVar11;
          if (param_3 * 4 - lVar8 == 0) break;
          pbVar3 = pbVar11 + lVar8;
          pbVar10 = pbVar9;
          if (pbVar3 == pbVar2) goto LAB_001f5324;
          piVar1 = (int *)((long)param_1 + lVar8);
          lVar8 = lVar8 + 4;
        } while (*(int *)pbVar3 == *piVar1);
      }
      pbVar11 = pbVar11 + 4;
      pbVar9 = pbVar10;
    } while (pbVar11 != pbVar2);
  }
LAB_001f5324:
  lVar8 = (long)pbVar10 - (long)pbVar7 >> 2;
  if (pbVar10 == pbVar2 && param_3 != 0) {
    lVar8 = -1;
  }
  return lVar8;
}


