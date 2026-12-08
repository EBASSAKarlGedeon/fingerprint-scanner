
undefined8 AEROX_BSP_FINGER_API_Free(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_gFingerGuidelineCheckBuffer_00226858;
  if (*(long *)PTR_gFingerGuidelineCheckBuffer_00226858 != 0) {
    Aerox_CoreAPI_Mem_Free();
    *(undefined8 *)puVar1 = 0;
  }
  lVar2 = 0;
  *(undefined4 *)PTR_gFingerGuidelineCheckBufferSize_00226860 = 0;
  do {
    if (*(long *)((long)&DAT_00237870 + lVar2) != 0) {
      Aerox_CoreAPI_Mem_Free();
      *(undefined8 *)((long)&DAT_00237870 + lVar2) = 0;
    }
    if (*(long *)((long)&DAT_00237868 + lVar2) != 0) {
      Aerox_CoreAPI_Mem_Free();
      *(undefined8 *)((long)&DAT_00237868 + lVar2) = 0;
    }
    lVar2 = lVar2 + 0x20;
  } while (lVar2 != 0x240);
  memset(&DAT_00237858,0,0x240);
  DAT_00237a98 = 0;
  Aerox_CoreAPI_Mem_Release();
  return 0;
}


