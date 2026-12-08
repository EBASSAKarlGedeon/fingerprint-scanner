
void bin2hex(long param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  
  lVar3 = 0;
  pcVar4 = (char *)(param_2 + 3);
  do {
    cVar2 = pcVar4[-3] + *(char *)(param_1 + lVar3) * '\x02';
    *(char *)(param_1 + lVar3) = cVar2;
    cVar2 = pcVar4[-2] + cVar2 * '\x02';
    *(char *)(param_1 + lVar3) = cVar2;
    cVar2 = pcVar4[-1] + cVar2 * '\x02';
    *(char *)(param_1 + lVar3) = cVar2;
    cVar2 = *pcVar4 + cVar2 * '\x02';
    *(char *)(param_1 + lVar3) = cVar2;
    cVar2 = pcVar4[1] + cVar2 * '\x02';
    *(char *)(param_1 + lVar3) = cVar2;
    cVar2 = pcVar4[2] + cVar2 * '\x02';
    *(char *)(param_1 + lVar3) = cVar2;
    cVar2 = pcVar4[3] + cVar2 * '\x02';
    *(char *)(param_1 + lVar3) = cVar2;
    pcVar1 = pcVar4 + 4;
    pcVar4 = pcVar4 + 8;
    *(char *)(param_1 + lVar3) = *pcVar1 + cVar2 * '\x02';
    lVar3 = lVar3 + 1;
  } while (lVar3 != 8);
  return;
}


