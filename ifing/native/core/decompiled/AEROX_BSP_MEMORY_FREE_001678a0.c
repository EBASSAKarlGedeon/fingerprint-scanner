
void AEROX_BSP_MEMORY_FREE(long param_1)

{
  if (param_1 != 0) {
    Aerox_CoreAPI_Mem_Free();
    return;
  }
  return;
}


