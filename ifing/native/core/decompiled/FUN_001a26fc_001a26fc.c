
void FUN_001a26fc(uint param_1,char *param_2)

{
  byte bVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  char *pcVar5;
  byte *pbVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  
  iVar8 = 0;
  do {
    if ((int)param_1 < 2) {
      return;
    }
    uVar10 = 0;
    iVar9 = 0;
    uVar2 = 1;
    pcVar3 = param_2;
    pcVar11 = param_2 + 100;
    pcVar12 = param_2 + 0x188;
    do {
      if (*pcVar3 != '\0') {
        pcVar5 = pcVar12;
        uVar4 = uVar2;
        do {
          pbVar6 = (byte *)(param_2 + uVar4 * 0x184);
          if ((*pbVar6 != 0) && (*(short *)(pcVar3 + 0x48) == *(short *)(pbVar6 + 0x48))) {
            iVar9 = iVar9 + 1;
            if (*(int *)(pcVar3 + 0x10) < *(int *)(pbVar6 + 0x10)) {
              bVar1 = param_2[uVar10 * 0x184];
              if (bVar1 != 0) {
                bVar1 = bVar1 - 1;
                param_2[uVar10 * 0x184] = bVar1;
                if (bVar1 != 0) {
                  uVar4 = 0;
                  pcVar5 = pcVar11;
                  do {
                    uVar4 = uVar4 + 1;
                    *(undefined8 *)(pcVar5 + -0x38) = *(undefined8 *)(pcVar5 + 0x28);
                    *(undefined8 *)(pcVar5 + -0x40) = *(undefined8 *)(pcVar5 + 0x20);
                    *(undefined8 *)(pcVar5 + -0x28) = *(undefined8 *)(pcVar5 + 0x38);
                    *(undefined8 *)(pcVar5 + -0x30) = *(undefined8 *)(pcVar5 + 0x30);
                    *(undefined8 *)(pcVar5 + -0x18) = *(undefined8 *)(pcVar5 + 0x48);
                    *(undefined8 *)(pcVar5 + -0x20) = *(undefined8 *)(pcVar5 + 0x40);
                    *(undefined8 *)(pcVar5 + -8) = *(undefined8 *)(pcVar5 + 0x58);
                    *(undefined8 *)(pcVar5 + -0x10) = *(undefined8 *)(pcVar5 + 0x50);
                    *(undefined8 *)(pcVar5 + -0x58) = *(undefined8 *)(pcVar5 + 8);
                    *(undefined8 *)(pcVar5 + -0x60) = *(undefined8 *)pcVar5;
                    *(undefined8 *)(pcVar5 + -0x48) = *(undefined8 *)(pcVar5 + 0x18);
                    *(undefined8 *)(pcVar5 + -0x50) = *(undefined8 *)(pcVar5 + 0x10);
                    pcVar5 = pcVar5 + 0x60;
                  } while (uVar4 < bVar1);
                }
                break;
              }
            }
            else {
              bVar1 = *pbVar6 - 1;
              *pbVar6 = bVar1;
              if (bVar1 != 0) {
                uVar7 = 0;
                pcVar13 = pcVar5;
                do {
                  uVar7 = uVar7 + 1;
                  *(undefined8 *)(pcVar13 + 0x28) = *(undefined8 *)(pcVar13 + 0x88);
                  *(undefined8 *)(pcVar13 + 0x20) = *(undefined8 *)(pcVar13 + 0x80);
                  *(undefined8 *)(pcVar13 + 0x38) = *(undefined8 *)(pcVar13 + 0x98);
                  *(undefined8 *)(pcVar13 + 0x30) = *(undefined8 *)(pcVar13 + 0x90);
                  *(undefined8 *)(pcVar13 + 0x48) = *(undefined8 *)(pcVar13 + 0xa8);
                  *(undefined8 *)(pcVar13 + 0x40) = *(undefined8 *)(pcVar13 + 0xa0);
                  *(undefined8 *)(pcVar13 + 0x58) = *(undefined8 *)(pcVar13 + 0xb8);
                  *(undefined8 *)(pcVar13 + 0x50) = *(undefined8 *)(pcVar13 + 0xb0);
                  *(undefined8 *)(pcVar13 + 8) = *(undefined8 *)(pcVar13 + 0x68);
                  *(undefined8 *)pcVar13 = *(undefined8 *)(pcVar13 + 0x60);
                  *(undefined8 *)(pcVar13 + 0x18) = *(undefined8 *)(pcVar13 + 0x78);
                  *(undefined8 *)(pcVar13 + 0x10) = *(undefined8 *)(pcVar13 + 0x70);
                  pcVar13 = pcVar13 + 0x60;
                } while (uVar7 < bVar1);
              }
            }
          }
          uVar4 = uVar4 + 1;
          pcVar5 = pcVar5 + 0x184;
        } while (uVar4 != param_1);
      }
      uVar10 = uVar10 + 1;
      pcVar3 = pcVar3 + 0x184;
      uVar2 = uVar2 + 1;
      pcVar12 = pcVar12 + 0x184;
      pcVar11 = pcVar11 + 0x184;
    } while (uVar10 != param_1 - 1);
    if (iVar9 == 0) {
      return;
    }
    iVar8 = iVar8 + 1;
    if (iVar8 == 10) {
      return;
    }
  } while( true );
}


