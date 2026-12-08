
void OCTAPI_ChangeDirection(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  
  if (DAT_00237bc4 == '\x01' && 0 < param_2) {
    iVar2 = 0;
    pbVar3 = *(byte **)PTR_dir_002269c8;
    do {
      pbVar4 = pbVar3;
      iVar5 = param_1;
      if (0 < param_1) {
        do {
          bVar1 = *pbVar4;
          if (bVar1 < 0x79) {
            if (bVar1 < 8) {
              bVar6 = 0;
            }
            else if (bVar1 < 0x17) {
              bVar6 = 1;
            }
            else if (bVar1 < 0x26) {
              bVar6 = 2;
            }
            else if (bVar1 < 0x35) {
              bVar6 = 3;
            }
            else if (bVar1 < 0x44) {
              bVar6 = 4;
            }
            else if (bVar1 < 0x53) {
              bVar6 = 5;
            }
            else if (bVar1 < 0x62) {
              bVar6 = 6;
            }
            else {
              bVar6 = 7;
              if (0x70 < bVar1) {
                bVar6 = 0;
              }
            }
          }
          else {
            bVar6 = 8;
          }
          iVar5 = iVar5 + -1;
          pbVar3 = pbVar4 + 1;
          *pbVar4 = bVar6;
          pbVar4 = pbVar3;
        } while (iVar5 != 0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_2);
  }
  return;
}


