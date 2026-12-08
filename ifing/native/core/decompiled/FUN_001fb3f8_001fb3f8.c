
void FUN_001fb3f8(void)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *local_18;
  
  plVar2 = (long *)__cxa_get_globals_fast();
  if ((plVar2 == (long *)0x0) || (lVar6 = *plVar2, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_001fb9c4("terminating");
  }
  uVar3 = FUN_00215928(lVar6 + 0x60);
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001fb9c4("terminating due to %s foreign exception",PTR_s_uncaught_00237698);
  }
  lVar4 = FUN_0021591c(lVar6 + 0x60);
  if (lVar4 == 0x434c4e47432b2b01) {
    local_18 = *(long **)(lVar6 + 8);
  }
  else {
    local_18 = (long *)(lVar6 + 0x80);
  }
  lVar7 = *(long *)(lVar6 + 0x10);
  lVar6 = *(long *)(lVar7 + 8);
  lVar4 = __cxa_demangle(lVar6,0,0,0);
  if (lVar4 != 0) {
    lVar6 = lVar4;
  }
  uVar3 = (**(code **)(*(long *)PTR_typeinfo_00226bf8 + 0x20))
                    (PTR_typeinfo_00226bf8,lVar7,&local_18);
  puVar1 = PTR_s_uncaught_00237698;
  if ((uVar3 & 1) != 0) {
    uVar5 = (**(code **)(*local_18 + 0x10))();
                    /* WARNING: Subroutine does not return */
    FUN_001fb9c4("terminating due to %s exception of type %s: %s",puVar1,lVar6,uVar5);
  }
                    /* WARNING: Subroutine does not return */
  FUN_001fb9c4("terminating due to %s exception of type %s",PTR_s_uncaught_00237698,lVar6);
}


