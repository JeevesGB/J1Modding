// FUN_005171e0 at 005171e0

undefined4 * __fastcall FUN_005171e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint in_EAX;
  undefined4 *puVar1;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  FUN_00515ba0(param_2,in_EAX & 0xfffffffd,param_1);
  *param_3 = &PTR_FUN_006f6854;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x10,8);
  if (puVar1 != (undefined4 *)0x0) {
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0xffffffff;
      *puVar1 = &PTR_LAB_006f684c;
      puVar1[3] = unaff_retaddr;
    }
    FUN_0051c830();
    return param_3;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

