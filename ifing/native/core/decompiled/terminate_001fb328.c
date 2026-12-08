
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
  long *plVar1;
  ulong uVar2;
  long unaff_x19;
  
  plVar1 = (long *)__cxa_get_globals_fast();
  if ((plVar1 != (long *)0x0) && (unaff_x19 = *plVar1, unaff_x19 != 0)) goto LAB_001fb350;
  do {
    FUN_001fb3b4(*(undefined8 *)PTR___cxa_terminate_handler_00226be8);
LAB_001fb350:
    uVar2 = FUN_00215928(unaff_x19 + 0x60);
  } while ((uVar2 & 1) == 0);
  FUN_001fb3b4(*(undefined8 *)(unaff_x19 + 0x28));
                    /* WARNING: Subroutine does not return */
  FUN_001f469c();
}


