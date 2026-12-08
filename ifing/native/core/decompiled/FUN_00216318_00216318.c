
int FUN_00216318(long param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  puVar5 = (ushort *)(param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_002729c0);
  if ((DAT_002729e8 != (ushort *)0x0) && (DAT_002729e8 != (ushort *)&DAT_00272bf0)) {
    puVar3 = (ushort *)0x0;
    puVar4 = DAT_002729e8;
    do {
      uVar1 = puVar4[1];
      if (puVar4 + (ulong)uVar1 * 2 == puVar5) {
        puVar4[1] = *(short *)(param_1 + -2) + uVar1;
        goto code_r0x00216400;
      }
      if (puVar5 + (ulong)*(ushort *)(param_1 + -2) * 2 == puVar4) {
        *(ushort *)(param_1 + -2) = *(ushort *)(param_1 + -2) + uVar1;
        if (puVar3 == (ushort *)0x0) {
          DAT_002729e8 = puVar5;
          *puVar5 = *puVar4;
        }
        else {
          *puVar3 = (ushort)((int)puVar5 - 0x2729f0U >> 2);
        }
        goto code_r0x00216400;
      }
      uVar1 = *puVar4;
      puVar3 = puVar4;
      puVar4 = (ushort *)(&DAT_002729f0 + (ulong)uVar1 * 4);
    } while ((ulong)uVar1 != 0x80);
  }
  iVar2 = (int)DAT_002729e8;
  DAT_002729e8 = puVar5;
  *puVar5 = (ushort)(iVar2 - 0x2729f0U >> 2);
code_r0x00216400:
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_002729c0);
  return iVar2;
}


