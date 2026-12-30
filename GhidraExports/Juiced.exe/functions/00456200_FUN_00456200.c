// FUN_00456200 at 00456200

undefined4 __fastcall FUN_00456200(int *param_1)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int unaff_ESI;
  bool bVar4;
  undefined4 unaff_retaddr;
  int *local_4;
  
  if (9 < (uint)(param_1[1] - *param_1 >> 2)) {
    return 0;
  }
  local_4 = param_1;
  if (in_EAX == 0) {
    FUN_0059b110(&local_4);
    uVar1 = thunk_FUN_0045622f(unaff_EBP,unaff_ESI);
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_0059b110(&local_4);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x18,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = thunk_FUN_0105a7e0(unaff_retaddr);
  }
  if (unaff_ESI != 0) {
    FUN_00401420();
  }
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 == (undefined4 *)param_1[3]) {
    FUN_00596120(puVar2,&stack0x00000000,1,1);
    param_1[4] = 1;
    return 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = uVar1;
  }
  param_1[1] = param_1[1] + 4;
  param_1[4] = 1;
  return 1;
}

