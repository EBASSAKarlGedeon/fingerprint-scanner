
undefined8
wsq_decompose(long param_1,int param_2,int param_3,long param_4,uint param_5,undefined8 param_6,
             undefined4 param_7,undefined8 param_8,undefined4 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  
  uVar4 = (ulong)param_5;
  lVar2 = Aerox_CoreAPI_Mem_Alloc(param_2 * param_3 * 4);
  if (lVar2 == 0) {
    fwrite("ERROR : wsq_decompose : malloc : fdata1\n",0x28,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    uVar3 = 0xffffffa2;
  }
  else {
    if (0 < (int)param_5) {
      puVar5 = (undefined4 *)(param_4 + 0xc);
      do {
        lVar1 = param_1 + (long)(puVar5[-2] * param_2) * 4 + (long)(int)puVar5[-3] * 4;
        get_lets(lVar2,lVar1,*puVar5,puVar5[-1],param_2,1,param_6,param_7,param_8,param_9,puVar5[1])
        ;
        get_lets(lVar1,lVar2,puVar5[-1],*puVar5,1,param_2,param_6,param_7,param_8,param_9,puVar5[2])
        ;
        uVar4 = uVar4 - 1;
        puVar5 = puVar5 + 6;
      } while (uVar4 != 0);
    }
    Aerox_CoreAPI_Mem_Free(lVar2);
    uVar3 = 0;
  }
  return uVar3;
}


