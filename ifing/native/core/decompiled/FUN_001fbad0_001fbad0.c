
void FUN_001fbad0(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1fbad8);
  (*pcVar1)();
}


