// FUN_0059ade0 at 0059ade0

void __fastcall FUN_0059ade0(int param_1)

{
  undefined4 *puVar1;
  int unaff_ESI;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  if (param_1 == 0) {
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
      return;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0059b230();
    (**(code **)(*(int *)*puVar1 + 8))(param_1);
    if (unaff_ESI != 0) {
      FUN_00401420();
    }
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
  }
  return;
}

