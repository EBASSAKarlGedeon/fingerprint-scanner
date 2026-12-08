
undefined8
checkNeighbor(int param_1,undefined8 param_2,long param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9)

{
  long lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  lVar6 = param_3 + (long)param_5 * (long)param_1;
  lVar1 = (long)param_4 + 1;
  cVar2 = *(char *)(lVar6 + lVar1);
  iVar4 = (int)lVar1;
  if ((cVar2 == '\0') ||
     (((iVar4 != param_6 || (param_5 != param_7)) && ((iVar4 != param_8 || (param_5 != param_9))))))
  {
    lVar8 = (long)param_5 + -1;
    lVar11 = param_3 + lVar8 * param_1;
    iVar7 = (int)lVar8;
    if ((*(char *)(lVar11 + lVar1) == '\0') ||
       (((iVar4 != param_6 || (iVar7 != param_7)) && ((iVar4 != param_8 || (iVar7 != param_9)))))) {
      lVar8 = (long)param_4;
      if ((*(char *)(lVar11 + lVar8) == '\0') ||
         (((param_4 != param_6 || (iVar7 != param_7)) &&
          ((param_4 != param_8 || (iVar7 != param_9)))))) {
        lVar10 = lVar8 + -1;
        iVar9 = (int)lVar10;
        if (((*(char *)(lVar11 + lVar10) == '\0') ||
            (((iVar9 != param_6 || (iVar7 != param_7)) && ((iVar9 != param_8 || (iVar7 != param_9)))
             ))) && ((cVar3 = *(char *)(lVar6 + lVar10), cVar3 == '\0' ||
                     (((iVar9 != param_6 || (param_5 != param_7)) &&
                      ((iVar9 != param_8 || (param_5 != param_9)))))))) {
          lVar6 = (long)param_5 + 1;
          param_3 = param_3 + lVar6 * param_1;
          iVar5 = (int)lVar6;
          if ((((*(char *)(param_3 + lVar10) == '\0') ||
               (((iVar9 != param_6 || (iVar5 != param_7)) &&
                ((iVar9 != param_8 || (iVar5 != param_9)))))) &&
              ((*(char *)(param_3 + lVar8) == '\0' ||
               (((param_4 != param_6 || (iVar5 != param_7)) &&
                ((param_4 != param_8 || (iVar5 != param_9)))))))) &&
             ((*(char *)(param_3 + lVar1) == '\0' ||
              (((iVar4 != param_6 || (iVar5 != param_7)) &&
               ((iVar4 != param_8 || (iVar5 != param_9)))))))) {
            if ((cVar2 != '\0') && ((iVar4 != param_6 || (param_5 != param_7)))) {
              if (iVar4 != param_8) {
                return 1;
              }
              if (param_5 != param_9) {
                return 1;
              }
            }
            if ((*(char *)(lVar11 + lVar1) != '\0') && ((iVar4 != param_6 || (iVar7 != param_7)))) {
              if (iVar4 != param_8) {
                return 1;
              }
              if (iVar7 != param_9) {
                return 1;
              }
            }
            if ((*(char *)(lVar11 + lVar8) != '\0') && ((param_4 != param_6 || (iVar7 != param_7))))
            {
              if (param_4 != param_8) {
                return 1;
              }
              if (iVar7 != param_9) {
                return 1;
              }
            }
            if ((*(char *)(lVar11 + lVar10) != '\0') && ((iVar9 != param_6 || (iVar7 != param_7))))
            {
              if (iVar9 != param_8) {
                return 1;
              }
              if (iVar7 != param_9) {
                return 1;
              }
            }
            if ((cVar3 != '\0') && ((iVar9 != param_6 || (param_5 != param_7)))) {
              if (iVar9 != param_8) {
                return 1;
              }
              if (param_5 != param_9) {
                return 1;
              }
            }
            if ((*(char *)(param_3 + lVar10) != '\0') && ((iVar9 != param_6 || (iVar5 != param_7))))
            {
              if (iVar9 != param_8) {
                return 1;
              }
              if (iVar5 != param_9) {
                return 1;
              }
            }
            if ((*(char *)(param_3 + lVar8) != '\0') && ((param_4 != param_6 || (iVar5 != param_7)))
               ) {
              if (param_4 != param_8) {
                return 1;
              }
              if (iVar5 != param_9) {
                return 1;
              }
            }
            if ((*(char *)(param_3 + lVar1) != '\0') && ((iVar4 != param_6 || (iVar5 != param_7))))
            {
              if (iVar4 != param_8) {
                return 1;
              }
              if (iVar5 != param_9) {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


