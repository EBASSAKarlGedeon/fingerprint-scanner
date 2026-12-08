
void mbedtls_mpi_read_string(int *param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  size_t sVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined4 local_a0 [2];
  long local_98;
  long local_90;
  uint local_88 [2];
  undefined8 local_80;
  uint *puStack_78;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_2 - 0x11 < 0xfffffff1) {
LAB_001ce108:
    uVar5 = 0xfffffffc;
  }
  else {
    local_a0[0] = 1;
    local_98 = 0;
    local_90 = 0;
    sVar6 = strlen((char *)param_3);
    if (param_2 == 0x10) {
      if (sVar6 >> 0x3e != 0) goto LAB_001ce108;
      uVar5 = sVar6 >> 3;
      if ((sVar6 & 7) != 0) {
        uVar5 = uVar5 + 1;
      }
      uVar5 = mbedtls_mpi_grow(param_1,uVar5);
      if (((int)uVar5 != 0) || (uVar5 = mbedtls_mpi_lset(param_1,0), (int)uVar5 != 0))
      goto LAB_001ce10c;
      uVar7 = 0;
      uVar5 = 0;
      sVar9 = sVar6 - 1;
      if (sVar9 == 0) goto LAB_001ce1b4;
      while (sVar10 = sVar9, sVar6 != 0) {
        while( true ) {
          bVar2 = param_3[sVar6 - 1];
          uVar8 = bVar2 - 0x30;
          uVar11 = (uint)bVar2;
          if (9 < uVar8) {
            uVar8 = 0xff;
          }
          uVar1 = uVar11 - 0x37;
          if (5 < bVar2 - 0x41) {
            uVar1 = uVar8;
          }
          uVar8 = uVar11 - 0x57;
          if (5 < uVar11 - 0x61) {
            uVar8 = uVar1;
          }
          if (0xf < uVar8) {
            uVar5 = 0xfffffffa;
            goto LAB_001ce10c;
          }
          uVar12 = uVar5 >> 1;
          uVar11 = uVar7 & 0x1c;
          uVar5 = uVar5 + 1;
          uVar7 = uVar7 + 4;
          uVar12 = uVar12 & 0x7ffffffffffffffc;
          *(uint *)(*(long *)(param_1 + 4) + uVar12) =
               *(uint *)(*(long *)(param_1 + 4) + uVar12) | uVar8 << (ulong)uVar11;
          sVar9 = sVar10 - 1;
          sVar6 = sVar10;
          if (sVar9 != 0) break;
LAB_001ce1b4:
          sVar10 = sVar9;
          if (*param_3 == 0x2d) {
            uVar5 = 0;
            *param_1 = -1;
            goto LAB_001ce10c;
          }
        }
      }
    }
    else {
      uVar5 = mbedtls_mpi_lset(param_1,0);
      if ((int)uVar5 != 0) goto LAB_001ce10c;
      if (sVar6 != 0) {
        bVar2 = *param_3;
        if (bVar2 == 0x2d) {
          *param_1 = -1;
LAB_001ce260:
          lVar13 = sVar6 - 1;
          if (lVar13 != 0) {
            do {
              param_3 = param_3 + 1;
              bVar2 = *param_3;
              uVar7 = bVar2 - 0x30;
              uVar8 = (uint)bVar2;
              if (9 < uVar7) {
                uVar7 = 0xff;
              }
              uVar11 = uVar8 - 0x37;
              if (5 < bVar2 - 0x41) {
                uVar11 = uVar7;
              }
              uVar7 = uVar8 - 0x57;
              if (5 < uVar8 - 0x61) {
                uVar7 = uVar11;
              }
              if (param_2 <= uVar7) goto LAB_001ce3e0;
              local_88[0] = 1;
              local_80 = 1;
              puStack_78 = &local_6c;
              local_6c = param_2;
              uVar5 = mbedtls_mpi_mul_mpi(local_a0,param_1,local_88);
              if ((int)uVar5 != 0) goto LAB_001ce3e4;
              local_6c = -uVar7;
              if (-1 < (int)uVar7) {
                local_6c = uVar7;
              }
              local_88[0] = (int)uVar7 >> 0x1f | 1;
              if (*param_1 == 1) {
                local_80 = 1;
                puStack_78 = &local_6c;
                uVar5 = mbedtls_mpi_add_mpi(param_1,local_a0,local_88);
                iVar4 = (int)uVar5;
              }
              else {
                local_80 = 1;
                puStack_78 = &local_6c;
                uVar5 = mbedtls_mpi_sub_mpi(param_1,local_a0,local_88);
                iVar4 = (int)uVar5;
              }
              if (iVar4 != 0) goto LAB_001ce3e4;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
          }
          uVar5 = 0;
        }
        else {
          uVar7 = bVar2 - 0x30;
          uVar8 = (uint)bVar2;
          if (9 < uVar7) {
            uVar7 = 0xff;
          }
          uVar11 = uVar8 - 0x37;
          if (5 < uVar8 - 0x41) {
            uVar11 = uVar7;
          }
          uVar7 = uVar8 - 0x57;
          if (5 < uVar8 - 0x61) {
            uVar7 = uVar11;
          }
          if (uVar7 < param_2) {
            puStack_78 = &local_6c;
            local_88[0] = 1;
            local_80 = 1;
            local_6c = param_2;
            uVar5 = mbedtls_mpi_mul_mpi(local_a0,param_1,local_88);
            if ((int)uVar5 == 0) {
              local_6c = uVar7;
              if (*param_1 == 1) {
                puStack_78 = &local_6c;
                local_88[0] = 1;
                local_80 = 1;
                uVar5 = mbedtls_mpi_add_mpi(param_1,local_a0,local_88);
              }
              else {
                puStack_78 = &local_6c;
                local_88[0] = 1;
                local_80 = 1;
                uVar5 = mbedtls_mpi_sub_mpi(param_1,local_a0,local_88);
              }
              if ((int)uVar5 == 0) goto LAB_001ce260;
            }
          }
          else {
LAB_001ce3e0:
            uVar5 = 0xfffffffa;
          }
        }
LAB_001ce3e4:
        if (local_90 != 0) {
          uVar5 = uVar5 & 0xffffffff;
          mbedtls_platform_zeroize(local_90,local_98 << 2);
          if (local_90 != 0) {
            Aerox_CoreAPI_Mem_Free();
          }
        }
        goto LAB_001ce10c;
      }
    }
    uVar5 = 0;
  }
LAB_001ce10c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


