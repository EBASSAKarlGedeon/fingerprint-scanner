
void FUN_00215acc(int param_1,long param_2)

{
  long lVar1;
  
  if (param_1 == 1) {
    lVar1 = FUN_00217660(0xffffffffffffffff,param_2 + -0x58);
    if (lVar1 == 1) {
      if (*(code **)(param_2 + -0x48) != (code *)0x0) {
        (**(code **)(param_2 + -0x48))(param_2 + 0x20);
      }
      FUN_002162ec(param_2 + -0x60);
    }
    return;
  }
  FUN_001fb3b4(*(undefined8 *)(param_2 + -0x38));
                    /* WARNING: Subroutine does not return */
  FUN_001f469c();
}


