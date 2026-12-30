// FUN_0059b230 at 0059b230

int __fastcall FUN_0059b230(int param_1)

{
  uint *puVar1;
  uint in_EAX;
  int *piVar2;
  bool bVar3;
  int iStack_4;
  
  bVar3 = DAT_0075e73c != 0;
  iStack_4 = param_1;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2bc);
  }
  piVar2 = (int *)FUN_005a5c70();
  puVar1 = *(uint **)(*piVar2 + 0x14);
  if (((puVar1 == (uint *)0x0) || (in_EAX < *puVar1)) || (puVar1[1] + *puVar1 < in_EAX)) {
    FUN_005a0f50(&iStack_4);
    if (iStack_4 != 0) {
      FUN_0059b750();
      FUN_00401420();
      if (!bVar3) {
        return param_1;
      }
      LeaveCriticalSection(DAT_0079d2bc);
      return param_1;
    }
    FUN_0059b9a0();
    FUN_0059b750();
  }
  else {
    FUN_005a5c70();
    FUN_0059b750();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2bc);
  }
  return param_1;
}

