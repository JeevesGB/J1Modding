// thunk_FUN_0105ec80 at 0049a900

void thunk_FUN_0105ec80(void)

{
  char cVar1;
  undefined4 *puVar2;
  char *in_EAX;
  char *pcVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  char *pcVar6;
  
  pcVar3 = in_EAX;
  do {
    cVar1 = *pcVar3;
    pcVar3[(unaff_EBX + 0x15c) - (int)in_EAX] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar2 = (undefined4 *)(unaff_EBX + 0x15b);
  do {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined4 *)((int)puVar5 + 1) = 0x444f425f;
  *(undefined2 *)((int)puVar5 + 5) = 0x59;
  iVar4 = (unaff_EBX + 0x19c) - (int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[iVar4] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)(unaff_EBX + 0x19b);
  do {
    pcVar6 = pcVar3;
    pcVar3 = pcVar6 + 1;
  } while (pcVar6[1] != '\0');
  builtin_strncpy(pcVar6 + 1,"_PRIMER",8);
  return;
}

