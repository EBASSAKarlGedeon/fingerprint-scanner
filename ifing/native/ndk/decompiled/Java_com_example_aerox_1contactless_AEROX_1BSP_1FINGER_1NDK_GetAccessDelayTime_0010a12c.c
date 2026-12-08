
uint Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GetAccessDelayTime(void)

{
  long lVar1;
  time_t tVar2;
  
  lVar1 = DAT_001188b0;
  tVar2 = time((time_t *)0x0);
  return (uint)(lVar1 - tVar2) & ((uint)(lVar1 - tVar2 >> 0x3f) ^ 0xffffffff);
}


