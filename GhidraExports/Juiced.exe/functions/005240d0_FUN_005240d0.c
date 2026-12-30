// FUN_005240d0 at 005240d0

undefined4 __fastcall FUN_005240d0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *in_EAX;
  int iVar3;
  
  FUN_00523d60();
  FUN_00523d60();
  iVar3 = _strncmp(*(char **)(param_1 + 4),")",1);
  if (iVar3 == 0) {
    FUN_00523c70();
  }
  while( true ) {
    pcVar2 = *(char **)(param_1 + 4);
    cVar1 = *pcVar2;
    if (((cVar1 == '\0') || (*(int *)(param_1 + 8) == 0)) ||
       ((char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) <= pcVar2)) break;
    switch(cVar1) {
    case '\t':
    case '\n':
    case '\r':
    case ' ':
    case '!':
    case '#':
    case '&':
    case '(':
    case ')':
    case ';':
    case '<':
    case '=':
    case '>':
    case '|':
      goto switchD_00524133_caseD_9;
    case '/':
      if ((pcVar2[1] == '/') || (pcVar2[1] == '*')) goto switchD_00524133_caseD_9;
    }
    if (in_EAX == (char *)0x0) {
      *(char **)(param_1 + 4) = pcVar2 + 1;
    }
    else {
      *in_EAX = cVar1;
      in_EAX = in_EAX + 1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
switchD_00524133_caseD_9:
  if (in_EAX != (char *)0x0) {
    *in_EAX = '\0';
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (*(uint *)(param_1 + 4) < (uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)))) {
    return 1;
  }
  return 0;
}

