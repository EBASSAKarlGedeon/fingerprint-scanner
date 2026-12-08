
int image_size(int param_1,long param_2,long param_3)

{
  undefined6 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar5 = *(undefined8 *)(param_2 + 10);
  uVar2 = *(undefined8 *)(param_2 + 2);
  uVar7 = *(undefined8 *)(param_2 + 0x12);
  uVar1 = *(undefined6 *)(param_2 + 0x1a);
  uVar6 = *(undefined8 *)(param_3 + 0xc);
  uVar3 = *(undefined8 *)(param_3 + 4);
  uVar4 = *(undefined8 *)(param_3 + 0x14);
  return (int)(short)uVar2 + (int)(short)uVar7 + (int)(short)uVar1 + (int)(short)uVar5 +
         (int)(short)uVar3 + (int)(short)((ulong)uVar3 >> 0x10) + (int)(short)uVar4 +
         (int)(short)((ulong)uVar2 >> 0x10) + (int)(short)((ulong)uVar7 >> 0x10) +
         (int)(short)((uint6)uVar1 >> 0x10) + (int)(short)((ulong)uVar5 >> 0x10) +
         (int)(short)((ulong)uVar3 >> 0x20) + (int)(short)((ulong)uVar3 >> 0x30) +
         (int)(short)((ulong)uVar4 >> 0x10) +
         (int)(short)((ulong)uVar2 >> 0x20) + (int)(short)((ulong)uVar7 >> 0x20) +
         (int)(short)((uint6)uVar1 >> 0x20) + (int)(short)((ulong)uVar5 >> 0x20) +
         (int)(short)uVar6 + (int)(short)((ulong)uVar6 >> 0x10) + (int)(short)((ulong)uVar4 >> 0x20)
         + (int)(short)((ulong)uVar2 >> 0x30) + (int)(short)((ulong)uVar7 >> 0x30) +
           (int)*(short *)(param_3 + 2) + (int)(short)((ulong)uVar5 >> 0x30) +
           (int)(short)((ulong)uVar6 >> 0x20) + (int)(short)((ulong)uVar6 >> 0x30) +
           (int)(short)((ulong)uVar4 >> 0x30) + (int)*(short *)(param_3 + 0x1c) +
         *(short *)(param_3 + 0x1e) + param_1 + 0x213;
}


