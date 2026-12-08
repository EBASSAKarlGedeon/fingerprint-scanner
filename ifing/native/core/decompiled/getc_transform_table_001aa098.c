
void getc_transform_table(long *param_1,undefined8 param_2,undefined8 param_3)

{
  float *pfVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  float fVar13;
  char local_88 [4];
  char local_84 [4];
  undefined4 local_80;
  undefined1 auStack_7a [2];
  long local_78;
  
  puVar4 = PTR_debug_00226a70;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Reading transform table.\n",0x19,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar9 = getc_ushort(auStack_7a,param_2,param_3);
  if ((((int)uVar9 == 0) &&
      (uVar9 = getc_byte((long)param_1 + 0x11,param_2,param_3), (int)uVar9 == 0)) &&
     (uVar9 = getc_byte(param_1 + 2,param_2,param_3), puVar5 = PTR___sF_00226a78, (int)uVar9 == 0))
  {
    if (2 < *(int *)puVar4) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"losize = %d\n",(ulong)*(byte *)(param_1 + 2));
      fprintf((FILE *)(puVar5 + 0x130),"hisize = %d\n",(ulong)*(byte *)((long)param_1 + 0x11));
    }
    if (*param_1 != 0) {
      Aerox_CoreAPI_Mem_Free();
      *param_1 = 0;
    }
    lVar10 = Aerox_CoreAPI_Mem_Calloc((char)param_1[2],4);
    *param_1 = lVar10;
    if (lVar10 == 0) {
      fwrite("ERROR : getc_transform_table : calloc : lofilt\n",0x2f,1,
             (FILE *)(PTR___sF_00226a78 + 0x130));
      uVar9 = 0xffffffa2;
    }
    else {
      if (param_1[1] != 0) {
        Aerox_CoreAPI_Mem_Free();
        param_1[1] = 0;
      }
      lVar10 = Aerox_CoreAPI_Mem_Calloc(*(undefined1 *)((long)param_1 + 0x11),4);
      param_1[1] = lVar10;
      if (lVar10 == 0) {
        if (*param_1 != 0) {
          Aerox_CoreAPI_Mem_Free();
          *param_1 = 0;
        }
        fwrite("ERROR : getc_transform_table : calloc : hifilt\n",0x2f,1,
               (FILE *)(PTR___sF_00226a78 + 0x130));
        uVar9 = 0xffffffa1;
      }
      else {
        bVar2 = *(byte *)((long)param_1 + 0x11);
        uVar7 = (uint)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar7 = bVar2 + 1 >> 1;
        }
        lVar10 = Aerox_CoreAPI_Mem_Calloc(uVar7,4);
        if (lVar10 == 0) {
          if (*param_1 != 0) {
            Aerox_CoreAPI_Mem_Free();
            *param_1 = 0;
          }
          if (param_1[1] != 0) {
            Aerox_CoreAPI_Mem_Free();
            param_1[1] = 0;
          }
          fwrite("ERROR : getc_transform_table : calloc : a_lofilt\n",0x31,1,
                 (FILE *)(PTR___sF_00226a78 + 0x130));
          uVar9 = 0xffffffa0;
        }
        else {
          uVar9 = 0;
          uVar12 = (ulong)(uVar7 - 1) & 0xff;
          do {
            uVar7 = getc_byte(local_88,param_2,param_3);
            if (((uVar7 != 0) || (uVar7 = getc_byte(local_84,param_2,param_3), uVar7 != 0)) ||
               (uVar7 = getc_uint(&local_80,param_2,param_3), uVar7 != 0)) goto LAB_001aa534;
            fVar13 = (float)NEON_ucvtf(local_80);
            *(float *)(lVar10 + uVar9 * 4) = fVar13;
            if (local_84[0] != '\0') {
              do {
                fVar13 = fVar13 / 10.0;
                local_84[0] = local_84[0] + -1;
              } while (local_84[0] != '\0');
              *(float *)(lVar10 + uVar9 * 4) = fVar13;
              local_84[0] = '\0';
            }
            if (local_88[0] != '\0') {
              fVar13 = -fVar13;
              *(float *)(lVar10 + uVar9 * 4) = fVar13;
            }
            if (3 < *(int *)puVar4) {
              fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"lofilt[%d] = %.15f\n",(double)fVar13,
                      uVar9 & 0xffffffff);
            }
            bVar2 = *(byte *)((long)param_1 + 0x11);
            iVar8 = int_sign(uVar9 & 0xffffffff);
            lVar11 = param_1[1];
            pfVar1 = (float *)(lVar11 + uVar9 * 4 + uVar12 * 4);
            fVar13 = *(float *)(lVar10 + uVar9 * 4) * (float)iVar8;
            if ((bVar2 & 1) == 0) {
              pfVar1[1] = fVar13;
              fVar13 = -fVar13;
LAB_001aa320:
              *(float *)(lVar11 + (ulong)(uint)((int)uVar12 - (int)uVar9) * 4) = fVar13;
            }
            else {
              *pfVar1 = fVar13;
              if (uVar9 != 0) goto LAB_001aa320;
            }
            bVar6 = uVar9 != uVar12;
            uVar9 = uVar9 + 1;
          } while (bVar6);
          Aerox_CoreAPI_Mem_Free(lVar10);
          bVar2 = *(byte *)(param_1 + 2);
          uVar7 = (uint)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            uVar7 = bVar2 + 1 >> 1;
          }
          lVar10 = Aerox_CoreAPI_Mem_Calloc(uVar7,4);
          if (lVar10 == 0) {
            if (*param_1 != 0) {
              Aerox_CoreAPI_Mem_Free();
              *param_1 = 0;
            }
            if (param_1[1] != 0) {
              Aerox_CoreAPI_Mem_Free();
              param_1[1] = 0;
            }
            fwrite("ERROR : getc_transform_table : calloc : a_hifilt\n",0x31,1,
                   (FILE *)(PTR___sF_00226a78 + 0x130));
            uVar9 = 0xffffff9f;
          }
          else {
            uVar9 = 0;
            uVar12 = (ulong)(uVar7 - 1) & 0xff;
            do {
              uVar7 = getc_byte(local_88,param_2,param_3);
              if (((uVar7 != 0) || (uVar7 = getc_byte(local_84,param_2,param_3), uVar7 != 0)) ||
                 (uVar7 = getc_uint(&local_80,param_2,param_3), uVar7 != 0)) goto LAB_001aa534;
              fVar13 = (float)NEON_ucvtf(local_80);
              *(float *)(lVar10 + uVar9 * 4) = fVar13;
              if (local_84[0] != '\0') {
                do {
                  fVar13 = fVar13 / 10.0;
                  local_84[0] = local_84[0] + -1;
                } while (local_84[0] != '\0');
                *(float *)(lVar10 + uVar9 * 4) = fVar13;
                local_84[0] = '\0';
              }
              if (local_88[0] != '\0') {
                fVar13 = -fVar13;
                *(float *)(lVar10 + uVar9 * 4) = fVar13;
              }
              if (2 < *(int *)puVar4) {
                fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"hifilt[%d] = %.15f\n",(double)fVar13,
                        uVar9 & 0xffffffff);
              }
              if ((*(byte *)(param_1 + 2) & 1) == 0) {
                iVar8 = int_sign((int)uVar9 + 1);
                lVar11 = *param_1;
                fVar13 = *(float *)(lVar10 + uVar9 * 4) * (float)iVar8;
                *(float *)(lVar11 + uVar9 * 4 + uVar12 * 4 + 4) = fVar13;
LAB_001aa47c:
                *(float *)(lVar11 + (ulong)(uint)((int)uVar12 - (int)uVar9) * 4) = fVar13;
              }
              else {
                iVar8 = int_sign(uVar9 & 0xffffffff);
                lVar11 = *param_1;
                fVar13 = *(float *)(lVar10 + uVar9 * 4) * (float)iVar8;
                *(float *)(lVar11 + uVar9 * 4 + uVar12 * 4) = fVar13;
                if (uVar9 != 0) goto LAB_001aa47c;
              }
              bVar6 = uVar9 != uVar12;
              uVar9 = uVar9 + 1;
            } while (bVar6);
            Aerox_CoreAPI_Mem_Free(lVar10);
            iVar8 = *(int *)puVar4;
            *(undefined2 *)((long)param_1 + 0x12) = 0x101;
            if (0 < iVar8) {
              fwrite("Finished reading transform table.\n\n",0x23,1,
                     (FILE *)(PTR___sF_00226a78 + 0x130));
            }
            uVar9 = 0;
          }
        }
      }
    }
  }
LAB_001aa144:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
LAB_001aa534:
  uVar9 = (ulong)uVar7;
  if (*param_1 != 0) {
    Aerox_CoreAPI_Mem_Free();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    Aerox_CoreAPI_Mem_Free();
    param_1[1] = 0;
  }
  Aerox_CoreAPI_Mem_Free(lVar10);
  goto LAB_001aa144;
}


