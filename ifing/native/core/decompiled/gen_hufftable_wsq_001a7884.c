
void gen_hufftable_wsq(undefined8 *param_1,ulong *param_2,ulong *param_3,long param_4,
                      undefined4 *param_5,uint param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_b0;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  undefined4 local_7c;
  ulong local_78;
  int local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar6 = count_block(&local_98,0x100,param_4,*param_5,0x4a,100);
  if ((int)uVar6 != 0) goto LAB_001a7a48;
  if (1 < (int)param_6) {
    uVar8 = 1;
    do {
      uVar6 = count_block(&local_a0,0x100,param_4 + (long)(int)(param_5 + uVar8)[-1] * 2,
                          param_5[uVar8],0x4a,100);
      if ((int)uVar6 != 0) goto LAB_001a7a48;
      if ((local_98 < local_a0 + 0x400) && (local_a0 < local_98 + 0x400)) {
        lVar7 = 0;
        do {
          *(int *)(local_98 + lVar7) = *(int *)(local_98 + lVar7) + *(int *)(local_a0 + lVar7);
          lVar7 = lVar7 + 4;
        } while (lVar7 != 0x400);
      }
      else {
        lVar7 = 0;
        do {
          puVar1 = (undefined8 *)(local_a0 + lVar7);
          puVar2 = (undefined8 *)(local_98 + lVar7);
          lVar7 = lVar7 + 0x20;
          uVar9 = *puVar1;
          uVar11 = puVar1[3];
          uVar10 = puVar1[2];
          puVar2[1] = CONCAT44((int)((ulong)puVar2[1] >> 0x20) + (int)((ulong)puVar1[1] >> 0x20),
                               (int)puVar2[1] + (int)puVar1[1]);
          *puVar2 = CONCAT44((int)((ulong)*puVar2 >> 0x20) + (int)((ulong)uVar9 >> 0x20),
                             (int)*puVar2 + (int)uVar9);
          puVar2[3] = CONCAT44((int)((ulong)puVar2[3] >> 0x20) + (int)((ulong)uVar11 >> 0x20),
                               (int)puVar2[3] + (int)uVar11);
          puVar2[2] = CONCAT44((int)((ulong)puVar2[2] >> 0x20) + (int)((ulong)uVar10 >> 0x20),
                               (int)puVar2[2] + (int)uVar10);
        } while (lVar7 != 0x400);
      }
      Aerox_CoreAPI_Mem_Free();
      uVar8 = uVar8 + 1;
      local_a0 = 0;
    } while (uVar8 != param_6);
  }
  uVar6 = find_huff_sizes(&local_78,local_98,0x100);
  if ((int)uVar6 == 0) {
    if (local_98 != 0) {
      Aerox_CoreAPI_Mem_Free(local_98);
    }
    uVar6 = find_num_huff_sizes(&local_88,&local_6c,local_78,0x100);
    local_98 = local_78;
    uVar8 = local_78;
    if ((int)uVar6 == 0) {
      if (((local_6c == 0) || (uVar6 = sort_huffbits(local_88), (int)uVar6 == 0)) &&
         (uVar6 = sort_code_sizes(&local_90,local_78,0x100), (int)uVar6 == 0)) {
        if (local_78 != 0) {
          Aerox_CoreAPI_Mem_Free(local_78);
          local_78 = 0;
        }
        uVar6 = build_huffsizes(&local_a8,&local_7c,local_88,0x100);
        if ((int)uVar6 == 0) {
          build_huffcodes(local_a8);
          uVar5 = check_huffcodes_wsq(local_a8,local_7c);
          puVar4 = PTR___sF_00226a78;
          if (uVar5 == 0) {
            uVar6 = build_huffcode_table(&local_b0,local_a8,local_7c,local_90,0x100);
            if ((int)uVar6 == 0) {
              if (local_a8 != 0) {
                Aerox_CoreAPI_Mem_Free();
              }
              uVar6 = 0;
              *param_2 = local_88;
              *param_3 = local_90;
              *param_1 = local_b0;
              goto LAB_001a7a48;
            }
            uVar8 = uVar6 & 0xffffffff;
            if (local_88 != 0) {
              Aerox_CoreAPI_Mem_Free(local_88);
              local_88 = 0;
              uVar6 = uVar8;
            }
            local_98 = local_a8;
            if (local_90 != 0) {
              Aerox_CoreAPI_Mem_Free(local_90);
              uVar6 = uVar8;
              local_98 = local_a8;
            }
          }
          else {
            uVar8 = (ulong)uVar5;
            fwrite("ERROR: This huffcode warning is an error ",0x29,1,
                   (FILE *)(PTR___sF_00226a78 + 0x130));
            fwrite("for the encoder.\n",0x11,1,(FILE *)(puVar4 + 0x130));
            if (local_88 != 0) {
              Aerox_CoreAPI_Mem_Free();
              local_88 = 0;
            }
            uVar6 = uVar8;
            local_98 = local_a8;
            if (local_90 != 0) {
              Aerox_CoreAPI_Mem_Free();
              local_98 = local_a8;
            }
          }
          local_90 = 0;
          if (local_98 == 0) goto LAB_001a7a48;
          goto LAB_001a7a40;
        }
        local_98 = local_90;
        uVar8 = local_78;
        if (local_88 != 0) {
          uVar6 = uVar6 & 0xffffffff;
          Aerox_CoreAPI_Mem_Free(local_88);
          local_88 = 0;
          local_98 = local_90;
          uVar8 = local_78;
        }
      }
      else {
        local_98 = local_88;
        uVar8 = 0;
        if (local_78 != 0) {
          uVar6 = uVar6 & 0xffffffff;
          Aerox_CoreAPI_Mem_Free(local_78);
          local_78 = 0;
          local_98 = local_88;
          uVar8 = local_78;
        }
      }
    }
    local_78 = uVar8;
    if (local_98 == 0) goto LAB_001a7a48;
    uVar8 = uVar6 & 0xffffffff;
  }
  else {
    if (local_98 == 0) goto LAB_001a7a48;
    uVar8 = uVar6 & 0xffffffff;
  }
LAB_001a7a40:
  uVar6 = uVar8;
  Aerox_CoreAPI_Mem_Free(local_98);
LAB_001a7a48:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


