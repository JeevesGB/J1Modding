// FUN_0064bb8f at 0064bb8f

undefined4 __thiscall FUN_0064bb8f(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + (1 - (int)(param_2 + 1));
    pcVar4 = (char *)FUN_004eea60(pcVar2);
    if (pcVar4 == (char *)0x0) {
      return 0x8007000e;
    }
    pcVar5 = pcVar4;
    for (uVar3 = (uint)pcVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar3 = (uint)pcVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar5 = *param_2;
      param_2 = param_2 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  FUN_004eead0(*(undefined4 *)(param_1 + 0xd0));
  *(undefined4 *)(param_1 + 0xd0) = pcVar4;
  return 0;
}

