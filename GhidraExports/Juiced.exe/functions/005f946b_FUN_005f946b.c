// FUN_005f946b at 005f946b

void __fastcall FUN_005f946b(int param_1)

{
  char *_Locale;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_005f7654(1);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_005f7619(1);
  }
  if (*(int *)(param_1 + 0x268) != 0) {
    FUN_005f7354(1);
  }
  piVar1 = (int *)(param_1 + 0x6c);
  iVar3 = 0x7f;
  do {
    if (*piVar1 != 0) {
      FUN_005f89e1(1);
    }
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  _Locale = *(char **)(param_1 + 0x29c);
  if (_Locale != (char *)0x0) {
    iVar3 = 2;
    bVar5 = true;
    pcVar2 = _Locale;
    pcVar4 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar5 = *pcVar2 == *pcVar4;
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      _setlocale(4,_Locale);
    }
  }
  if (*(void **)(param_1 + 0x29c) != (void *)0x0) {
    _free(*(void **)(param_1 + 0x29c));
  }
  FUN_005cce8a(*(undefined4 *)(param_1 + 0x2a0),0xb001f);
  if (*(int *)(param_1 + 0x2a4) != 0) {
    FUN_005f8a29();
  }
  FUN_005fac0a();
  FUN_00648262();
  return;
}

