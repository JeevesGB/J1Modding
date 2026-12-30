// FUN_0045fb30 at 0045fb30

undefined4 *
FUN_0045fb30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBP;
  bool bVar5;
  
  puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_0059b040(&param_1);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x50,8);
  if (iVar4 != 0) {
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)thunk_FUN_01066760(param_2,param_3,param_4);
    }
    *puVar2 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
      puVar3[1] = puVar3[1] + -1;
      uVar1 = puVar3[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
    }
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

