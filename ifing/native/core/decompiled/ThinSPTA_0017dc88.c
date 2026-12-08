
void ThinSPTA(uint param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,long param_7
             )

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  
  uVar6 = (ulong)(int)param_1;
  pbVar8 = (byte *)(param_7 + (long)param_4 * (long)(int)param_1);
  uVar7 = 1;
  lVar5 = -uVar6;
  uVar13 = ~uVar6;
  do {
    if (param_6 <= param_4) break;
    iVar14 = 0;
    uVar2 = 200 - uVar7;
    pbVar16 = pbVar8;
    iVar15 = param_4;
    do {
      pbVar16 = pbVar16 + param_3;
      iVar3 = param_5 - param_3;
      if (param_3 < param_5) {
        do {
          if (*pbVar16 < uVar7) {
            if ((int)uVar2 < (int)(uint)pbVar16[-1]) {
              if ((pbVar16[1] < uVar7) &&
                 ((((bVar1 = (pbVar16 + lVar5 + 1)[-1], pbVar16[lVar5 + 1] < uVar7 ||
                    (bVar1 < uVar7)) || ((pbVar16[uVar6] < uVar7 || (pbVar16[uVar6 + 1] < uVar7))))
                  && (((bVar1 < uVar7 || ((int)uVar2 < (int)(uint)pbVar16[lVar5 + -1])) &&
                      ((pbVar16[uVar6] < uVar7 || ((int)uVar2 < (int)(uint)pbVar16[uVar6 - 1])))))))
                 ) {
LAB_0017de30:
                iVar14 = iVar14 + 1;
                *pbVar16 = (byte)uVar2;
              }
              else {
                *pbVar16 = (byte)uVar7;
              }
            }
            else if (((((pbVar16[-1] < uVar7) && (uVar2 < pbVar16[1])) &&
                      ((bVar1 = (pbVar16 + (uVar6 - 1))[1], pbVar16[uVar6 - 1] < uVar7 ||
                       (((bVar1 < uVar7 || (pbVar16[lVar5] < uVar7)) ||
                        (pbVar16[lVar5 + -1] < uVar7)))))) &&
                     ((bVar1 < uVar7 || (uVar2 < pbVar16[uVar6 + 1])))) &&
                    ((pbVar16[lVar5] < uVar7 || (uVar2 < pbVar16[lVar5 + 1])))) goto LAB_0017de30;
          }
          iVar3 = iVar3 + -1;
          pbVar16 = pbVar16 + 1;
        } while (iVar3 != 0);
      }
      iVar15 = iVar15 + 1;
      pbVar16 = pbVar16 + (uVar6 - (long)param_5);
    } while (iVar15 != param_6);
    pbVar16 = pbVar8;
    iVar15 = param_4;
    if (param_4 < param_6) {
      do {
        pbVar16 = pbVar16 + param_3;
        iVar3 = param_5 - param_3;
        if (param_3 < param_5) {
          do {
            if (*pbVar16 < uVar7) {
              if ((int)uVar2 < (int)(uint)pbVar16[uVar13 + 1]) {
                if (((pbVar16[uVar6] < uVar7) &&
                    ((((pbVar16[uVar6 + 1] < uVar7 || (pbVar16[1] < uVar7)) ||
                      ((pbVar16[-1] < uVar7 || (pbVar16[uVar6 - 1] < uVar7)))) &&
                     ((pbVar16[1] < uVar7 || ((int)uVar2 < (int)(uint)pbVar16[uVar13 + 2])))))) &&
                   ((pbVar16[-1] < uVar7 || ((int)uVar2 < (int)(uint)pbVar16[uVar13])))) {
LAB_0017df8c:
                  iVar14 = iVar14 + 1;
                  *pbVar16 = (byte)uVar2;
                }
                else {
                  *pbVar16 = (byte)uVar7;
                }
              }
              else if ((((pbVar16[uVar13 + 1] < uVar7) && (uVar2 < pbVar16[uVar6])) &&
                       ((pbVar16[uVar13] < uVar7 ||
                        (((pbVar16[-1] < uVar7 || (pbVar16[1] < uVar7)) ||
                         (pbVar16[uVar13 + 2] < uVar7)))))) &&
                      (((pbVar16[-1] < uVar7 || (uVar2 < pbVar16[uVar6 - 1])) &&
                       ((pbVar16[1] < uVar7 || (uVar2 < pbVar16[uVar6 + 1])))))) goto LAB_0017df8c;
            }
            iVar3 = iVar3 + -1;
            pbVar16 = pbVar16 + 1;
          } while (iVar3 != 0);
        }
        iVar15 = iVar15 + 1;
        pbVar16 = pbVar16 + (uVar6 - (long)param_5);
      } while (iVar15 != param_6);
    }
    uVar7 = uVar7 + 1;
  } while (iVar14 != 0);
  if (0 < (int)param_2) {
    uVar9 = (ulong)param_1;
    uVar11 = uVar9 & 0x7ffffff8;
    uVar13 = 0;
    uVar10 = uVar9 & 0x7fffffe0;
    puVar12 = (ulong *)(param_7 + 0x10);
    do {
      if (0 < (int)param_1) {
        if (param_1 < 8) {
          uVar19 = 0;
        }
        else {
          puVar4 = puVar12;
          uVar19 = uVar10;
          if (param_1 < 0x20) {
            uVar19 = 0;
          }
          else {
            do {
              uVar20 = puVar4[-1];
              uVar17 = puVar4[-2];
              uVar24 = puVar4[1];
              uVar22 = *puVar4;
              uVar19 = uVar19 - 0x20;
              uVar18 = CONCAT71((int7)(((ulong)CONCAT15(-((byte)(uVar17 >> 0x38) < 100),
                                                        CONCAT14(-((byte)(uVar17 >> 0x30) < 100),
                                                                 CONCAT13(-((byte)(uVar17 >> 0x28) <
                                                                           100),CONCAT12(-((byte)(
                                                  uVar17 >> 0x20) < 100),
                                                  CONCAT11(-((byte)(uVar17 >> 0x18) < 100),
                                                           -((byte)(uVar17 >> 0x10) < 100)))))) <<
                                       0x10) >> 8),-((byte)uVar17 < 100)) & 0xffffffffffffff01;
              uVar17 = CONCAT62((int6)(uVar18 >> 0x10),
                                CONCAT11(-((byte)(uVar17 >> 8) < 100),(char)uVar18)) &
                       0xffffffffffff01ff;
              uVar18 = CONCAT53((int5)(uVar17 >> 0x18),
                                CONCAT12((char)(uVar18 >> 0x10),(short)uVar17)) & 0xffffffffff01ffff
              ;
              uVar17 = CONCAT44((int)(uVar18 >> 0x20),CONCAT13((char)(uVar17 >> 0x18),(int3)uVar18))
                       & 0xffffffff01ffffff;
              uVar18 = CONCAT35((int3)(uVar17 >> 0x28),CONCAT14((char)(uVar18 >> 0x20),(int)uVar17))
                       & 0xffffff01ffffffff;
              uVar17 = CONCAT26((short)(uVar18 >> 0x30),
                                CONCAT15((char)(uVar17 >> 0x28),(int5)uVar18)) & 0xffff01ffffffffff;
              uVar21 = CONCAT71((int7)(((ulong)CONCAT15(-((byte)(uVar20 >> 0x38) < 100),
                                                        CONCAT14(-((byte)(uVar20 >> 0x30) < 100),
                                                                 CONCAT13(-((byte)(uVar20 >> 0x28) <
                                                                           100),CONCAT12(-((byte)(
                                                  uVar20 >> 0x20) < 100),
                                                  CONCAT11(-((byte)(uVar20 >> 0x18) < 100),
                                                           -((byte)(uVar20 >> 0x10) < 100)))))) <<
                                       0x10) >> 8),-((byte)uVar20 < 100)) & 0xffffffffffffff01;
              uVar20 = CONCAT62((int6)(uVar21 >> 0x10),
                                CONCAT11(-((byte)(uVar20 >> 8) < 100),(char)uVar21)) &
                       0xffffffffffff01ff;
              uVar21 = CONCAT53((int5)(uVar20 >> 0x18),
                                CONCAT12((char)(uVar21 >> 0x10),(short)uVar20)) & 0xffffffffff01ffff
              ;
              uVar20 = CONCAT44((int)(uVar21 >> 0x20),CONCAT13((char)(uVar20 >> 0x18),(int3)uVar21))
                       & 0xffffffff01ffffff;
              uVar21 = CONCAT35((int3)(uVar20 >> 0x28),CONCAT14((char)(uVar21 >> 0x20),(int)uVar20))
                       & 0xffffff01ffffffff;
              uVar20 = CONCAT26((short)(uVar21 >> 0x30),
                                CONCAT15((char)(uVar20 >> 0x28),(int5)uVar21)) & 0xffff01ffffffffff;
              uVar23 = CONCAT71((int7)(((ulong)CONCAT15(-((byte)(uVar22 >> 0x38) < 100),
                                                        CONCAT14(-((byte)(uVar22 >> 0x30) < 100),
                                                                 CONCAT13(-((byte)(uVar22 >> 0x28) <
                                                                           100),CONCAT12(-((byte)(
                                                  uVar22 >> 0x20) < 100),
                                                  CONCAT11(-((byte)(uVar22 >> 0x18) < 100),
                                                           -((byte)(uVar22 >> 0x10) < 100)))))) <<
                                       0x10) >> 8),-((byte)uVar22 < 100)) & 0xffffffffffffff01;
              uVar22 = CONCAT62((int6)(uVar23 >> 0x10),
                                CONCAT11(-((byte)(uVar22 >> 8) < 100),(char)uVar23)) &
                       0xffffffffffff01ff;
              uVar23 = CONCAT53((int5)(uVar22 >> 0x18),
                                CONCAT12((char)(uVar23 >> 0x10),(short)uVar22)) & 0xffffffffff01ffff
              ;
              uVar22 = CONCAT44((int)(uVar23 >> 0x20),CONCAT13((char)(uVar22 >> 0x18),(int3)uVar23))
                       & 0xffffffff01ffffff;
              uVar23 = CONCAT35((int3)(uVar22 >> 0x28),CONCAT14((char)(uVar23 >> 0x20),(int)uVar22))
                       & 0xffffff01ffffffff;
              uVar22 = CONCAT26((short)(uVar23 >> 0x30),
                                CONCAT15((char)(uVar22 >> 0x28),(int5)uVar23)) & 0xffff01ffffffffff;
              uVar25 = CONCAT71((int7)(((ulong)CONCAT15(-((byte)(uVar24 >> 0x38) < 100),
                                                        CONCAT14(-((byte)(uVar24 >> 0x30) < 100),
                                                                 CONCAT13(-((byte)(uVar24 >> 0x28) <
                                                                           100),CONCAT12(-((byte)(
                                                  uVar24 >> 0x20) < 100),
                                                  CONCAT11(-((byte)(uVar24 >> 0x18) < 100),
                                                           -((byte)(uVar24 >> 0x10) < 100)))))) <<
                                       0x10) >> 8),-((byte)uVar24 < 100)) & 0xffffffffffffff01;
              uVar24 = CONCAT62((int6)(uVar25 >> 0x10),
                                CONCAT11(-((byte)(uVar24 >> 8) < 100),(char)uVar25)) &
                       0xffffffffffff01ff;
              uVar25 = CONCAT53((int5)(uVar24 >> 0x18),
                                CONCAT12((char)(uVar25 >> 0x10),(short)uVar24)) & 0xffffffffff01ffff
              ;
              uVar24 = CONCAT44((int)(uVar25 >> 0x20),CONCAT13((char)(uVar24 >> 0x18),(int3)uVar25))
                       & 0xffffffff01ffffff;
              uVar25 = CONCAT35((int3)(uVar24 >> 0x28),CONCAT14((char)(uVar25 >> 0x20),(int)uVar24))
                       & 0xffffff01ffffffff;
              uVar24 = CONCAT26((short)(uVar25 >> 0x30),
                                CONCAT15((char)(uVar24 >> 0x28),(int5)uVar25)) & 0xffff01ffffffffff;
              puVar4[-1] = CONCAT17((char)(uVar20 >> 0x38),
                                    CONCAT16((char)(uVar21 >> 0x30),(int6)uVar20)) &
                           0x101ffffffffffff;
              puVar4[-2] = CONCAT17((char)(uVar17 >> 0x38),
                                    CONCAT16((char)(uVar18 >> 0x30),(int6)uVar17)) &
                           0x101ffffffffffff;
              puVar4[1] = CONCAT17((char)(uVar24 >> 0x38),
                                   CONCAT16((char)(uVar25 >> 0x30),(int6)uVar24)) &
                          0x101ffffffffffff;
              *puVar4 = CONCAT17((char)(uVar22 >> 0x38),
                                 CONCAT16((char)(uVar23 >> 0x30),(int6)uVar22)) & 0x101ffffffffffff;
              puVar4 = puVar4 + 4;
            } while (uVar19 != 0);
            if (uVar10 == uVar9) goto LAB_0017dfd4;
            uVar19 = uVar10;
            if ((param_1 & 0x18) == 0) goto LAB_0017e07c;
          }
          lVar5 = uVar19 - uVar11;
          puVar4 = (ulong *)(param_7 + uVar19);
          do {
            uVar19 = *puVar4;
            lVar5 = lVar5 + 8;
            *puVar4 = CONCAT17(-((byte)(uVar19 >> 0x38) < 100),
                               CONCAT16(-((byte)(uVar19 >> 0x30) < 100),
                                        CONCAT15(-((byte)(uVar19 >> 0x28) < 100),
                                                 CONCAT14(-((byte)(uVar19 >> 0x20) < 100),
                                                          CONCAT13(-((byte)(uVar19 >> 0x18) < 100),
                                                                   CONCAT12(-((byte)(uVar19 >> 0x10)
                                                                             < 100),CONCAT11(-((byte
                                                  )(uVar19 >> 8) < 100),-((byte)uVar19 < 100))))))))
                      & 0x101010101010101;
            puVar4 = puVar4 + 1;
          } while (lVar5 != 0);
          uVar19 = uVar11;
          if (uVar11 == uVar9) goto LAB_0017dfd4;
        }
LAB_0017e07c:
        do {
          *(bool *)(param_7 + uVar19) = *(byte *)(param_7 + uVar19) < 100;
          uVar19 = uVar19 + 1;
        } while (uVar9 != uVar19);
      }
LAB_0017dfd4:
      uVar13 = uVar13 + 1;
      puVar12 = (ulong *)((long)puVar12 + uVar6);
      param_7 = param_7 + uVar6;
    } while (uVar13 != param_2);
  }
  return;
}


