
void PostThin(int param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
             long param_7)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if (param_4 < param_6) {
    lVar9 = (long)param_1;
    lVar12 = (long)param_4;
    do {
      lVar1 = lVar12 + 1;
      if (param_3 < param_5) {
        lVar10 = param_7 + lVar12 * lVar9;
        lVar11 = param_7 + lVar1 * lVar9;
        lVar13 = param_7 + (lVar12 + -1) * lVar9;
        lVar12 = (long)param_3;
        do {
          if (*(char *)(lVar10 + lVar12) != '\0') {
            lVar8 = lVar12 + -1;
            bVar4 = *(byte *)(lVar13 + lVar12);
            lVar2 = lVar12 + 1;
            bVar5 = *(byte *)(lVar11 + lVar12);
            bVar6 = *(byte *)(lVar10 + lVar8);
            bVar7 = *(byte *)(lVar10 + lVar2);
            if ((((bVar6 & 1) == 0) || ((bVar4 & 1) == 0)) || ((*(byte *)(lVar11 + lVar2) & 1) != 0)
               ) {
              if ((((bVar6 & 1) == 0) || ((bVar5 & 1) == 0)) ||
                 ((*(byte *)(lVar13 + lVar2) & 1) != 0)) {
                if (((((bVar7 & 1) == 0) || ((bVar5 & 1) == 0)) ||
                    ((*(byte *)(lVar13 + lVar8) & 1) != 0)) &&
                   ((((((bVar7 & 1) == 0 || ((bVar4 & 1) == 0)) ||
                      ((*(byte *)(lVar11 + lVar8) & 1) != 0)) &&
                     ((bVar3 = bVar4 & 1 & bVar6 & 1, (bVar3 & bVar7 & 1) == 0 &&
                      (bVar7 = bVar7 & 1 & bVar5 & 1, (bVar7 & bVar4 & 1) == 0)))) &&
                    (((bVar7 & bVar6 & 1) == 0 && ((bVar3 & bVar5 & 1) == 0)))))) goto LAB_0017e108;
              }
            }
            *(undefined1 *)(lVar10 + lVar12) = 0;
          }
LAB_0017e108:
          lVar12 = lVar12 + 1;
        } while (lVar12 != param_5);
      }
      lVar12 = lVar1;
    } while (lVar1 != param_6);
  }
  return;
}


