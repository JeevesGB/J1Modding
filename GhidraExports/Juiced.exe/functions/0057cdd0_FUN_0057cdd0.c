// FUN_0057cdd0 at 0057cdd0

void FUN_0057cdd0(int param_1)

{
  byte *pbVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  
  pcVar3 = (char *)(unaff_ESI + 0x4c);
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  uVar5 = 0;
  if (0 < param_1) {
    do {
      uVar4 = (int)((char *)(unaff_ESI + 0x4c))[(int)uVar5 % ((int)pcVar3 - (unaff_ESI + 0x4d))] *
              uVar5 & 0x80000007;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
      pbVar1 = (byte *)(uVar4 + 0x6c + unaff_ESI);
      *pbVar1 = *pbVar1 ^ *(byte *)((uVar5 & 7) + 0x6c + unaff_ESI) ^ *(byte *)(uVar5 + in_EAX);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < param_1);
  }
  FUN_0057fde0(unaff_ESI + 0x6c);
  return;
}

