
void FUN_001fac94(undefined8 param_1)

{
  undefined8 uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_38;
  undefined1 auStack_37 [15];
  undefined1 *local_28;
  
  FUN_001fad38(&local_38,param_1,": no conversion");
  if (((byte)local_38 & 1) == 0) {
    local_28 = auStack_37;
  }
  uVar1 = FUN_001face4(local_28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_002178bc(uVar1);
}


