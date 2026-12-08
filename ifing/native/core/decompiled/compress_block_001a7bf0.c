
void compress_block(undefined8 param_1,undefined4 *param_2,short *param_3,uint param_4,int param_5,
                   uint param_6,long param_7)

{
  undefined2 *puVar1;
  long lVar2;
  short sVar3;
  long lVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  bool bVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  long local_68;
  int iVar12;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_74 = 7;
  local_78 = 0;
  local_7c[0] = 0;
  local_70 = param_1;
  if (0 < (int)param_4) {
    bVar7 = false;
    uVar9 = 0;
    uVar8 = (ulong)param_4;
    do {
      sVar3 = *param_3;
      iVar10 = (int)sVar3;
      iVar11 = (int)sVar3;
      iVar12 = (int)sVar3;
      if (bVar7) {
        if ((iVar10 == 0) && (uVar9 < 0xffff)) {
          uVar9 = uVar9 + 1;
          bVar7 = true;
        }
        else {
          if (param_6 < uVar9) {
            if (uVar9 < 0x100) {
              write_bits(&local_70,*(undefined4 *)(param_7 + 0x34c),*(undefined2 *)(param_7 + 0x348)
                         ,&local_74,local_7c,&local_78);
              write_bits(&local_70,uVar9,8,&local_74,local_7c,&local_78);
            }
            else {
              if (uVar9 >> 0x10 != 0) {
                fwrite("ERROR : compress_block : zrun too large.\n",0x29,1,
                       (FILE *)(PTR___sF_00226a78 + 0x130));
                uVar5 = 0xffffffd1;
                goto LAB_001a7f3c;
              }
              write_bits(&local_70,*(undefined4 *)(param_7 + 0x354),*(undefined2 *)(param_7 + 0x350)
                         ,&local_74,local_7c,&local_78);
              write_bits(&local_70,uVar9,0x10,&local_74,local_7c,&local_78);
            }
          }
          else {
            puVar1 = (undefined2 *)(param_7 + (ulong)uVar9 * 8);
            write_bits(&local_70,*(undefined4 *)(puVar1 + 2),*puVar1,&local_74,local_7c,&local_78);
          }
          if (iVar10 == 0) goto LAB_001a7ea0;
          if (iVar12 == param_5 || sVar3 < param_5) {
            if (1 - param_5 <= iVar12) goto LAB_001a7c6c;
            iVar12 = -iVar12;
            if (iVar10 < -0xff) goto LAB_001a7dd8;
LAB_001a7e24:
            write_bits(&local_70,*(undefined4 *)(param_7 + 0x334),*(undefined2 *)(param_7 + 0x330),
                       &local_74,local_7c,&local_78);
            uVar6 = 8;
          }
          else {
            if (0xff < iVar10) goto LAB_001a7d20;
LAB_001a7d8c:
            write_bits(&local_70,*(undefined4 *)(param_7 + 0x32c),*(undefined2 *)(param_7 + 0x328),
                       &local_74,local_7c,&local_78);
            uVar6 = 8;
            iVar12 = iVar10;
          }
LAB_001a7c88:
          write_bits(&local_70,iVar12,uVar6,&local_74,local_7c,&local_78);
          bVar7 = false;
        }
      }
      else {
        if (iVar10 != 0) {
          if (iVar12 == param_5 || iVar10 < param_5) {
            if (iVar12 < 1 - param_5) {
              iVar12 = -iVar10;
              if (-0x100 < iVar11) goto LAB_001a7e24;
LAB_001a7dd8:
              write_bits(&local_70,*(undefined4 *)(param_7 + 0x344),*(undefined2 *)(param_7 + 0x340)
                         ,&local_74,local_7c,&local_78);
              uVar6 = 0x10;
            }
            else {
LAB_001a7c6c:
              lVar2 = param_7 + (long)iVar10 * 8;
              iVar12 = *(int *)(lVar2 + 0x5a4);
              uVar6 = *(undefined2 *)(lVar2 + 0x5a0);
            }
          }
          else {
            if (iVar11 < 0x100) goto LAB_001a7d8c;
LAB_001a7d20:
            write_bits(&local_70,*(undefined4 *)(param_7 + 0x33c),*(undefined2 *)(param_7 + 0x338),
                       &local_74,local_7c,&local_78);
            uVar6 = 0x10;
            iVar12 = iVar11;
          }
          goto LAB_001a7c88;
        }
LAB_001a7ea0:
        uVar9 = 1;
        bVar7 = true;
      }
      uVar8 = uVar8 - 1;
      param_3 = param_3 + 1;
    } while (uVar8 != 0);
    if (bVar7) {
      if (param_6 < uVar9) {
        if (uVar9 < 0x100) {
          write_bits(&local_70,*(undefined4 *)(param_7 + 0x34c),*(undefined2 *)(param_7 + 0x348),
                     &local_74,local_7c,&local_78);
          uVar6 = 8;
        }
        else {
          if (uVar9 >> 0x10 != 0) {
            fwrite("ERROR : compress_block : zrun2 too large.\n",0x2a,1,
                   (FILE *)(PTR___sF_00226a78 + 0x130));
            uVar5 = 0xffffffd0;
            goto LAB_001a7f3c;
          }
          write_bits(&local_70,*(undefined4 *)(param_7 + 0x354),*(undefined2 *)(param_7 + 0x350),
                     &local_74,local_7c,&local_78);
          uVar6 = 0x10;
        }
      }
      else {
        puVar1 = (undefined2 *)(param_7 + (ulong)uVar9 * 8);
        uVar9 = *(uint *)(puVar1 + 2);
        uVar6 = *puVar1;
      }
      write_bits(&local_70,uVar9,uVar6,&local_74,local_7c,&local_78);
    }
  }
  flush_bits(&local_70,&local_74,local_7c,&local_78);
  uVar5 = 0;
  *param_2 = local_78;
LAB_001a7f3c:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


