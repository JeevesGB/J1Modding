// FUN_0057c8e0 at 0057c8e0

void __fastcall FUN_0057c8e0(undefined4 param_1,int *param_2)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  uint uVar3;
  int *unaff_EBX;
  char *pcVar4;
  
  if (in_EAX == (char *)0x0) {
    in_EAX = "";
  }
  pcVar2 = in_EAX;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (1 - (int)(in_EAX + 1));
  pcVar4 = (char *)*param_2;
  for (uVar3 = (uint)pcVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)in_EAX;
    in_EAX = in_EAX + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar3 = (uint)pcVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar4 = *in_EAX;
    in_EAX = in_EAX + 1;
    pcVar4 = pcVar4 + 1;
  }
  *unaff_EBX = (int)(pcVar2 + *unaff_EBX);
  *param_2 = (int)(pcVar2 + *param_2);
  return;
}

