
void join_lets(long param_1,long param_2,uint param_3,uint param_4,int param_5,int param_6,
              long param_7,uint param_8,float *param_9,uint param_10,int param_11)

{
  bool bVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  int iVar26;
  byte bVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  int iVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  undefined8 *puVar38;
  uint uVar39;
  ulong uVar40;
  ulong uVar41;
  float *pfVar42;
  int iVar43;
  ulong uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  float *pfVar48;
  int iVar49;
  float *pfVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  uint local_7c;
  int local_70;
  int local_68;
  
  uVar29 = param_4 & 1;
  iVar9 = (int)(param_4 + 1) >> 1;
  iVar18 = iVar9 + -1;
  if (uVar29 == 0) {
    iVar9 = (int)param_4 >> 1;
    iVar18 = (int)param_4 >> 1;
  }
  if ((param_10 & 1) != 0) {
    uVar28 = param_10 - 1;
    iVar34 = param_8 + 4;
    uVar7 = param_10 + 2;
    if (0 < (int)param_10) {
      uVar7 = uVar28;
    }
    uVar39 = param_8 + 1;
    local_70 = 0;
    if (-2 < (int)param_8) {
      iVar34 = param_8 + 1;
    }
    iVar43 = (int)uVar7 >> 2;
    fVar51 = 1.0;
    iVar34 = (iVar34 >> 2) + -1;
    bVar22 = true;
    bVar21 = false;
    local_7c = uVar29;
    goto LAB_001ae1fc;
  }
  uVar7 = param_10 + 3;
  if (-1 < (int)param_10) {
    uVar7 = param_10;
  }
  uVar28 = param_8 + 3;
  if (-1 < (int)param_8) {
    uVar28 = param_8;
  }
  bVar21 = param_10 - 4 < 0xfffffff9;
  fVar51 = -1.0;
  iVar43 = ((int)uVar7 >> 2) + -1;
  iVar34 = ((int)uVar28 >> 2) + -1;
  if (!bVar21) {
    iVar43 = 0;
  }
  bVar22 = param_8 - 4 < 0xfffffff9;
  if (!bVar22) {
    iVar34 = 0;
  }
  if (0 < (int)param_8) {
    uVar30 = (ulong)param_8;
    if (param_8 < 8) {
      uVar40 = 0;
    }
    else {
      uVar40 = uVar30 & 0x7ffffff8;
      puVar38 = (undefined8 *)(param_7 + 0x10);
      uVar44 = uVar40;
      do {
        uVar44 = uVar44 - 8;
        puVar38[-1] = CONCAT44(-(float)((ulong)puVar38[-1] >> 0x20),-(float)puVar38[-1]);
        puVar38[-2] = CONCAT44(-(float)((ulong)puVar38[-2] >> 0x20),-(float)puVar38[-2]);
        puVar38[1] = CONCAT44(-(float)((ulong)puVar38[1] >> 0x20),-(float)puVar38[1]);
        *puVar38 = CONCAT44(-(float)((ulong)*puVar38 >> 0x20),-(float)*puVar38);
        puVar38 = puVar38 + 4;
      } while (uVar44 != 0);
      if (uVar40 == uVar30) goto LAB_001ae1e4;
    }
    lVar31 = uVar30 - uVar40;
    pfVar36 = (float *)(param_7 + uVar40 * 4);
    do {
      lVar31 = lVar31 + -1;
      *pfVar36 = -*pfVar36;
      pfVar36 = pfVar36 + 1;
    } while (lVar31 != 0);
  }
LAB_001ae1e4:
  local_70 = 2;
  local_7c = 1;
  uVar28 = param_10;
  uVar39 = param_8;
LAB_001ae1fc:
  bVar23 = uVar29 == 0;
  if ((int)uVar39 < 0) {
    uVar39 = uVar39 + 1;
  }
  uVar7 = (int)uVar39 >> 1 & 1;
  uVar8 = (int)uVar28 >> 1 & 1;
  uVar10 = -uVar7;
  if (-1 < (int)uVar39 >> 1) {
    uVar10 = uVar7;
  }
  uVar7 = -uVar8;
  if (-1 < (int)uVar28 >> 1) {
    uVar7 = uVar8;
  }
  if (0 < (int)param_3) {
    iVar13 = iVar9 * param_6;
    bVar27 = 1;
    if (uVar10 != 0) {
      bVar27 = 2;
    }
    bVar11 = uVar10 != 0;
    if (uVar29 == 0) {
      bVar11 = bVar27;
    }
    bVar24 = uVar29 == 0;
    if (param_11 != 0) {
      iVar13 = 0;
    }
    iVar12 = 0;
    if (param_11 != 0) {
      iVar12 = iVar18 * param_6;
    }
    bVar25 = (param_10 & 1) != 0;
    lVar31 = (long)(int)param_10;
    fVar52 = 1.0;
    fVar53 = -1.0;
    uVar30 = 0;
    local_68 = 0;
    iVar14 = -param_6;
    do {
      lVar32 = uVar30 * (long)param_5 * 4;
      lVar33 = param_2 + lVar32;
      pfVar3 = (float *)(lVar33 + (long)iVar12 * 4);
      pfVar48 = (float *)(param_1 + lVar32);
      *pfVar48 = 0.0;
      pfVar4 = (float *)(lVar33 + (long)iVar13 * 4);
      pfVar48[param_6] = 0.0;
      pfVar5 = pfVar3 + (iVar9 + -1) * param_6;
      pfVar36 = pfVar3 + iVar43 * param_6;
      pfVar37 = pfVar4 + iVar34 * param_6;
      pfVar6 = pfVar4 + (iVar18 + -1) * param_6;
      pfVar50 = pfVar48;
      fVar54 = fVar51;
      iVar47 = iVar14;
      iVar45 = iVar14;
      bVar15 = bVar22;
      bVar20 = bVar21;
      if (0 < iVar18) {
        iVar26 = 0;
        fVar56 = fVar51;
        uVar29 = uVar7;
        uVar28 = uVar10;
        iVar46 = iVar14;
        iVar49 = iVar14;
        do {
          if (-1 < (int)uVar29) {
            uVar40 = (ulong)(uVar29 + 2);
            uVar44 = (ulong)uVar29;
            do {
              fVar54 = *pfVar36 * param_9[uVar44];
              *pfVar48 = fVar54;
              uVar41 = uVar40;
              pfVar35 = pfVar36;
              iVar45 = iVar46;
              bVar1 = bVar20;
              bVar19 = bVar23;
              if ((long)uVar44 < lVar31 + -2) {
                do {
                  uVar2 = uVar41 + 2;
                  iVar47 = param_6;
                  if (bVar1) {
                    iVar47 = 0;
                  }
                  bVar16 = false;
                  if (pfVar35 != pfVar3) {
                    iVar47 = iVar45;
                    bVar16 = bVar1;
                  }
                  iVar45 = iVar14;
                  if (bVar19) {
                    iVar45 = 0;
                  }
                  if (pfVar35 != pfVar5) {
                    iVar45 = iVar47;
                  }
                  bVar17 = false;
                  if (pfVar35 != pfVar5) {
                    bVar17 = bVar19;
                  }
                  fVar54 = fVar54 + param_9[uVar41] * pfVar35[iVar45];
                  *pfVar48 = fVar54;
                  uVar41 = uVar2;
                  pfVar35 = pfVar35 + iVar45;
                  bVar1 = bVar16;
                  bVar19 = bVar17;
                } while ((long)uVar2 < lVar31);
              }
              pfVar48 = pfVar48 + param_6;
              uVar40 = uVar40 - 1;
              bVar1 = 0 < (long)uVar44;
              uVar44 = uVar44 - 1;
            } while (bVar1);
          }
          iVar47 = param_6;
          if (bVar20) {
            iVar47 = 0;
          }
          bVar1 = false;
          if (pfVar36 != pfVar3) {
            iVar47 = iVar46;
            bVar1 = bVar20;
          }
          bVar20 = bVar1;
          if (-1 < (int)uVar28) {
            uVar44 = (ulong)uVar28;
            local_68 = local_70;
            if ((int)uVar28 < (int)param_8) {
              fVar55 = *pfVar50;
              uVar40 = uVar44;
              pfVar35 = pfVar37;
              fVar54 = fVar56;
              uVar29 = local_7c;
              iVar45 = iVar49;
              bVar1 = bVar15;
              do {
                iVar46 = param_6;
                if (bVar1) {
                  iVar46 = 0;
                }
                fVar57 = fVar52;
                if (bVar1 || pfVar35 != pfVar4) {
                  fVar57 = fVar54;
                }
                bVar19 = false;
                if (pfVar35 != pfVar4) {
                  iVar46 = iVar45;
                  bVar19 = bVar1;
                }
                bVar1 = bVar19;
                fVar54 = fVar57;
                iVar45 = iVar46;
                if (pfVar35 == pfVar6) {
                  if (uVar29 == 0) {
                    fVar54 = fVar53;
                    iVar45 = iVar14;
                    if ((param_10 & 1) != 0) {
                      fVar54 = fVar57;
                    }
                  }
                  else if (bVar25 || bVar24) {
                    uVar29 = 0;
                    iVar45 = 0;
                  }
                  else {
                    local_68 = local_68 + -1;
                    uVar29 = (uint)(local_68 != 0);
                    fVar54 = (float)local_68;
                    iVar45 = 0;
                  }
                }
                fVar57 = *pfVar35;
                lVar33 = uVar40 * 4;
                uVar40 = uVar40 + 2;
                pfVar35 = pfVar35 + iVar45;
                fVar55 = fVar55 + fVar54 * fVar57 * *(float *)(param_7 + lVar33);
                *pfVar50 = fVar55;
              } while ((int)uVar40 < (int)param_8);
            }
            pfVar50 = pfVar50 + param_6;
            if (uVar28 != 0) {
              uVar40 = uVar44 - 1;
              local_68 = local_70;
              if ((int)uVar40 < (int)param_8) {
                fVar55 = *pfVar50;
                pfVar42 = (float *)(param_7 + -4 + uVar44 * 4);
                pfVar35 = pfVar37;
                fVar54 = fVar56;
                uVar29 = local_7c;
                iVar45 = iVar49;
                bVar1 = bVar15;
                do {
                  iVar46 = param_6;
                  if (bVar1) {
                    iVar46 = 0;
                  }
                  fVar57 = fVar52;
                  if (bVar1 || pfVar35 != pfVar4) {
                    fVar57 = fVar54;
                  }
                  bVar19 = false;
                  if (pfVar35 != pfVar4) {
                    iVar46 = iVar45;
                    bVar19 = bVar1;
                  }
                  bVar1 = bVar19;
                  fVar54 = fVar57;
                  iVar45 = iVar46;
                  if (pfVar35 == pfVar6) {
                    if (uVar29 == 0) {
                      fVar54 = fVar53;
                      iVar45 = iVar14;
                      if ((param_10 & 1) != 0) {
                        fVar54 = fVar57;
                      }
                    }
                    else if (bVar25 || bVar24) {
                      uVar29 = 0;
                      iVar45 = 0;
                    }
                    else {
                      local_68 = local_68 + -1;
                      uVar29 = (uint)(local_68 != 0);
                      fVar54 = (float)local_68;
                      iVar45 = 0;
                    }
                  }
                  fVar57 = *pfVar35;
                  uVar28 = (int)uVar40 + 2;
                  uVar40 = (ulong)uVar28;
                  pfVar35 = pfVar35 + iVar45;
                  fVar55 = fVar55 + fVar54 * fVar57 * *pfVar42;
                  *pfVar50 = fVar55;
                  pfVar42 = pfVar42 + 2;
                } while ((int)uVar28 < (int)param_8);
              }
              pfVar50 = pfVar50 + param_6;
            }
          }
          pfVar36 = pfVar36 + iVar47;
          iVar26 = iVar26 + 1;
          uVar28 = 1;
          iVar45 = param_6;
          if (bVar15) {
            iVar45 = 0;
          }
          fVar54 = fVar52;
          if (bVar15 || pfVar37 != pfVar4) {
            fVar54 = fVar56;
          }
          if (pfVar37 != pfVar4) {
            iVar45 = iVar49;
          }
          bVar1 = false;
          if (pfVar37 != pfVar4) {
            bVar1 = bVar15;
          }
          bVar15 = bVar1;
          pfVar37 = pfVar37 + iVar45;
          uVar29 = 1;
          fVar56 = fVar54;
          iVar46 = iVar47;
          iVar49 = iVar45;
        } while (iVar26 != iVar18);
      }
      if (uVar7 == 0 || !bVar23) {
        fVar56 = *pfVar36 * param_9[1];
        *pfVar48 = fVar56;
        if (3 < (int)param_10) {
          lVar33 = 3;
          pfVar35 = pfVar36;
          iVar26 = iVar47;
          bVar1 = bVar20;
          bVar19 = bVar23;
          do {
            pfVar42 = param_9 + lVar33;
            lVar33 = lVar33 + 2;
            iVar46 = param_6;
            if (bVar1) {
              iVar46 = 0;
            }
            bVar16 = false;
            if (pfVar35 != pfVar3) {
              iVar46 = iVar26;
              bVar16 = bVar1;
            }
            bVar1 = bVar16;
            iVar26 = iVar14;
            if (bVar19) {
              iVar26 = 0;
            }
            if (pfVar35 != pfVar5) {
              iVar26 = iVar46;
            }
            bVar16 = false;
            if (pfVar35 != pfVar5) {
              bVar16 = bVar19;
            }
            bVar19 = bVar16;
            pfVar35 = pfVar35 + iVar26;
            fVar56 = fVar56 + *pfVar42 * *pfVar35;
            *pfVar48 = fVar56;
          } while (lVar33 < lVar31);
        }
        if (uVar7 == 0 && !bVar24) {
          fVar56 = *pfVar36 * *param_9;
          pfVar48[param_6] = fVar56;
          if (2 < (int)param_10) {
            lVar33 = 2;
            bVar1 = bVar23;
            do {
              pfVar35 = param_9 + lVar33;
              lVar33 = lVar33 + 2;
              iVar26 = param_6;
              if (bVar20) {
                iVar26 = 0;
              }
              bVar19 = false;
              if (pfVar36 != pfVar3) {
                iVar26 = iVar47;
                bVar19 = bVar20;
              }
              bVar20 = bVar19;
              iVar47 = iVar14;
              if (bVar1) {
                iVar47 = 0;
              }
              if (pfVar36 != pfVar5) {
                iVar47 = iVar26;
              }
              bVar19 = false;
              if (pfVar36 != pfVar5) {
                bVar19 = bVar1;
              }
              bVar1 = bVar19;
              pfVar36 = pfVar36 + iVar47;
              fVar56 = fVar56 + *pfVar35 * *pfVar36;
              pfVar48[param_6] = fVar56;
            } while (lVar33 < lVar31);
          }
        }
      }
      lVar33 = 0;
      if (!bVar24 && param_8 == 2) {
        lVar33 = -(long)iVar45;
        local_68 = 1;
      }
      if (bVar11 < 2) {
        pfVar37 = pfVar37 + lVar33;
        if (param_8 != 2) {
          local_68 = local_70;
        }
        if (1 < (int)param_8) {
          fVar55 = *pfVar50;
          lVar33 = 1;
          pfVar36 = pfVar37;
          fVar56 = fVar54;
          uVar29 = local_7c;
          iVar47 = iVar45;
          bVar20 = bVar15;
          do {
            iVar26 = param_6;
            if (bVar20) {
              iVar26 = 0;
            }
            fVar57 = fVar52;
            if (bVar20 || pfVar36 != pfVar4) {
              fVar57 = fVar56;
            }
            bVar1 = false;
            if (pfVar36 != pfVar4) {
              iVar26 = iVar47;
              bVar1 = bVar20;
            }
            bVar20 = bVar1;
            fVar56 = fVar57;
            iVar47 = iVar26;
            if (pfVar36 == pfVar6) {
              if (uVar29 == 0) {
                fVar56 = fVar53;
                iVar47 = iVar14;
                if ((param_10 & 1) != 0) {
                  fVar56 = fVar57;
                }
              }
              else if (bVar25 || bVar24) {
                uVar29 = 0;
                iVar47 = 0;
              }
              else {
                local_68 = local_68 + -1;
                uVar29 = (uint)(local_68 != 0);
                fVar56 = (float)local_68;
                iVar47 = 0;
              }
            }
            fVar57 = *pfVar36;
            lVar32 = lVar33 * 4;
            lVar33 = lVar33 + 2;
            pfVar36 = pfVar36 + iVar47;
            fVar55 = fVar55 + fVar56 * fVar57 * *(float *)(param_7 + lVar32);
            *pfVar50 = fVar55;
          } while (lVar33 < (int)param_8);
        }
        if (bVar11 == 0) {
          if (param_8 != 2) {
            local_68 = local_70;
          }
          if (0 < (int)param_8) {
            fVar56 = pfVar50[param_6];
            lVar33 = 0;
            uVar29 = local_7c;
            do {
              iVar47 = param_6;
              if (bVar15) {
                iVar47 = 0;
              }
              fVar55 = fVar52;
              if (bVar15 || pfVar37 != pfVar4) {
                fVar55 = fVar54;
              }
              bVar20 = false;
              if (pfVar37 != pfVar4) {
                iVar47 = iVar45;
                bVar20 = bVar15;
              }
              bVar15 = bVar20;
              fVar54 = fVar55;
              iVar45 = iVar47;
              if (pfVar37 == pfVar6) {
                if (uVar29 == 0) {
                  fVar54 = fVar53;
                  iVar45 = iVar14;
                  if ((param_10 & 1) != 0) {
                    fVar54 = fVar55;
                  }
                }
                else if (bVar25 || bVar24) {
                  uVar29 = 0;
                  iVar45 = 0;
                }
                else {
                  local_68 = local_68 + -1;
                  uVar29 = (uint)(local_68 != 0);
                  fVar54 = (float)local_68;
                  iVar45 = 0;
                }
              }
              fVar55 = *pfVar37;
              lVar32 = lVar33 * 4;
              lVar33 = lVar33 + 2;
              pfVar37 = pfVar37 + iVar45;
              fVar56 = fVar56 + fVar54 * fVar55 * *(float *)(param_7 + lVar32);
              pfVar50[param_6] = fVar56;
            } while (lVar33 < (int)param_8);
          }
        }
      }
      uVar30 = uVar30 + 1;
    } while (uVar30 != param_3);
  }
  if (((param_10 & 1) == 0) && (0 < (int)param_8)) {
    uVar30 = (ulong)param_8;
    if (param_8 < 8) {
      uVar40 = 0;
    }
    else {
      uVar40 = uVar30 & 0x7ffffff8;
      puVar38 = (undefined8 *)(param_7 + 0x10);
      uVar44 = uVar40;
      do {
        uVar44 = uVar44 - 8;
        puVar38[-1] = CONCAT44(-(float)((ulong)puVar38[-1] >> 0x20),-(float)puVar38[-1]);
        puVar38[-2] = CONCAT44(-(float)((ulong)puVar38[-2] >> 0x20),-(float)puVar38[-2]);
        puVar38[1] = CONCAT44(-(float)((ulong)puVar38[1] >> 0x20),-(float)puVar38[1]);
        *puVar38 = CONCAT44(-(float)((ulong)*puVar38 >> 0x20),-(float)*puVar38);
        puVar38 = puVar38 + 4;
      } while (uVar44 != 0);
      if (uVar40 == uVar30) {
        return;
      }
    }
    lVar31 = uVar30 - uVar40;
    pfVar36 = (float *)(param_7 + uVar40 * 4);
    do {
      lVar31 = lVar31 + -1;
      *pfVar36 = -*pfVar36;
      pfVar36 = pfVar36 + 1;
    } while (lVar31 != 0);
  }
  return;
}


