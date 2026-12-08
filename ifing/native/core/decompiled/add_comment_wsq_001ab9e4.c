
void add_comment_wsq(long *param_1,int *param_2,long param_3,int param_4,char *param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  size_t sVar5;
  char *pcVar6;
  ulong uVar7;
  char *pcVar8;
  char *local_70;
  long local_68;
  short local_60 [2];
  undefined4 local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_5 == (char *)0x0) || (sVar5 = strlen(param_5), sVar5 == 0)) {
    fwrite("ERROR : add_comment_wsq : empty comment passed\n",0x2f,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar7 = 0xfffffffe;
  }
  else {
    local_5c = 0;
    iVar1 = param_4 + (int)sVar5 + 4;
    pcVar6 = (char *)Aerox_CoreAPI_Mem_Alloc(iVar1);
    if (pcVar6 == (char *)0x0) {
      fwrite("ERROR : add_comment_wsq : malloc : ndata\n",0x29,1,(FILE *)(PTR___sF_00226a78 + 0x130)
            );
      uVar7 = 0xfffffffd;
    }
    else {
      lVar2 = param_3 + param_4;
      local_68 = param_3;
      uVar7 = getc_ushort(&local_70,&local_68,lVar2);
      if ((int)uVar7 == 0) {
        if ((short)local_70 == -0x60) {
          local_60[0] = -0x60;
          uVar7 = putc_ushort(0xffa0,pcVar6,iVar1,&local_5c);
          if ((int)uVar7 == 0) {
            while (uVar7 = getc_ushort(local_60,&local_68,lVar2), (int)uVar7 == 0) {
              if (local_60[0] != -0x58) {
                local_68 = local_68 + -2;
                sVar5 = strlen(param_5);
                uVar7 = putc_comment(0xffa8,param_5,sVar5,pcVar6,iVar1,&local_5c);
                if (((int)uVar7 == 0) &&
                   (uVar7 = putc_bytes(local_68,(int)lVar2 - (int)local_68,pcVar6,iVar1,&local_5c),
                   (int)uVar7 == 0)) {
                  *param_1 = (long)pcVar6;
                  *param_2 = iVar1;
                  goto LAB_001abb8c;
                }
                break;
              }
              uVar7 = getc_comment(&local_70,&local_68,lVar2);
              pcVar8 = local_70;
              if ((int)uVar7 != 0) break;
              sVar5 = strlen(local_70);
              uVar4 = putc_comment(0xffa8,pcVar8,sVar5,pcVar6,iVar1,&local_5c);
              if (uVar4 != 0) {
                uVar7 = (ulong)uVar4;
                Aerox_CoreAPI_Mem_Free(pcVar6);
                if (pcVar8 != (char *)0x0) goto LAB_001abb84;
                goto LAB_001abb8c;
              }
              if (pcVar8 != (char *)0x0) {
                Aerox_CoreAPI_Mem_Free(pcVar8);
                local_70 = (char *)0x0;
              }
            }
          }
        }
        else {
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                  "ERROR : getc_marker_wsq : No SOI marker. {%04X}\n");
          uVar7 = 0xffffffa8;
        }
      }
      uVar7 = uVar7 & 0xffffffff;
      pcVar8 = pcVar6;
LAB_001abb84:
      Aerox_CoreAPI_Mem_Free(pcVar8);
    }
  }
LAB_001abb8c:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


