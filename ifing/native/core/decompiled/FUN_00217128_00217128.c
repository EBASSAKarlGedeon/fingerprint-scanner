
ulong FUN_00217128(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00272bf0 == '\x01') {
    uVar1 = pthread_key_delete(DAT_00272bf4);
    param_1 = (ulong)uVar1;
    DAT_00272bf0 = '\0';
  }
  return param_1;
}


