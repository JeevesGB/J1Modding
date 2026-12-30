// FUN_0056aa40 at 0056aa40

void __fastcall FUN_0056aa40(undefined4 param_1,int param_2)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  pcVar2 = in_EAX;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)(0x800 - *(int *)(param_2 + 0x800));
  pcVar3 = pcVar2 + (1 - (int)(in_EAX + 1));
  if ((int)pcVar4 < (int)(pcVar2 + (1 - (int)(in_EAX + 1)))) {
    pcVar3 = pcVar4;
  }
  if (pcVar3 != (char *)0x0) {
    pcVar2 = (char *)(*(int *)(param_2 + 0x800) + param_2);
    for (uVar5 = (uint)pcVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)in_EAX;
      in_EAX = in_EAX + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar5 = (uint)pcVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar2 = *in_EAX;
      in_EAX = in_EAX + 1;
      pcVar2 = pcVar2 + 1;
    }
    *(int *)(param_2 + 0x800) = (int)(pcVar3 + *(int *)(param_2 + 0x800));
    *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0;
  }
  return;
}

