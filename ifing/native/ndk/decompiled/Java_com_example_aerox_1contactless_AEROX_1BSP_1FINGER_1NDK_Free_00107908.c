
ulong Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_Free(void)

{
  ulong uVar1;
  
  uVar1 = AEROX_BSP_FINGER_API_Free();
  if (DAT_00118850 != (void *)0x0) {
    uVar1 = uVar1 & 0xffffffff;
    free(DAT_00118850);
    DAT_00118850 = (void *)0x0;
    DAT_00118858 = 0;
  }
  DAT_00118848 = 0;
  return uVar1;
}


