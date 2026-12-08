
void FUN_00217164(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00272bf4,FUN_002171a0);
  if (iVar1 == 0) {
    DAT_00272bf0 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


