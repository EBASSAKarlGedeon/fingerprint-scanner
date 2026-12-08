
undefined8
wsq_reconstruct(long param_1,int param_2,int param_3,long param_4,uint param_5,undefined8 *param_6)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  
  if (*(char *)((long)param_6 + 0x12) == '\x01') {
    if (*(char *)((long)param_6 + 0x13) == '\x01') {
      lVar2 = Aerox_CoreAPI_Mem_Alloc(param_2 * param_3 * 4);
      if (lVar2 == 0) {
        fwrite("ERROR : wsq_reconstruct : malloc : fdata1\n",0x2a,1,
               (FILE *)(PTR___sF_00226a78 + 0x130));
        uVar3 = 0xffffff9f;
      }
      else {
        if (0 < (int)param_5) {
          uVar4 = (ulong)param_5 + 1;
          puVar5 = (undefined4 *)(param_4 + (ulong)param_5 * 0x18 + -0xc);
          do {
            lVar1 = param_1 + (long)(puVar5[-2] * param_2) * 4 + (long)(int)puVar5[-3] * 4;
            join_lets(lVar2,lVar1,puVar5[-1],*puVar5,1,param_2,param_6[1],
                      *(undefined1 *)((long)param_6 + 0x11),*param_6,*(undefined1 *)(param_6 + 2),
                      puVar5[2]);
            join_lets(lVar1,lVar2,*puVar5,puVar5[-1],param_2,1,param_6[1],
                      *(undefined1 *)((long)param_6 + 0x11),*param_6,*(undefined1 *)(param_6 + 2),
                      puVar5[1]);
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + -6;
          } while (1 < uVar4);
        }
        Aerox_CoreAPI_Mem_Free(lVar2);
        uVar3 = 0;
      }
    }
    else {
      fwrite("ERROR: wsq_reconstruct : Hipass filter coefficients not defined\n",0x40,1,
             (FILE *)(PTR___sF_00226a78 + 0x130));
      uVar3 = 0xffffffa0;
    }
  }
  else {
    fwrite("ERROR: wsq_reconstruct : Lopass filter coefficients not defined\n",0x40,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar3 = 0xffffffa1;
  }
  return uVar3;
}


