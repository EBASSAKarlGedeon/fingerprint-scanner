
void free_wsq_decoder_resources(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_dtt_table_00226a58;
  if (*(long *)PTR_dtt_table_00226a58 != 0) {
    Aerox_CoreAPI_Mem_Free();
    *(undefined8 *)puVar1 = 0;
  }
  if (*(long *)(puVar1 + 8) != 0) {
    Aerox_CoreAPI_Mem_Free();
    *(undefined8 *)(puVar1 + 8) = 0;
  }
  return;
}


