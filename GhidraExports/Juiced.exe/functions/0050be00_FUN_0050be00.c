// FUN_0050be00 at 0050be00

void __fastcall FUN_0050be00(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  
  FUN_0050c8f0();
  *param_2 = &PTR_FUN_006f64f0;
  param_2[0x18] = param_3;
  param_2[0x1f] = unaff_EDI;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(unaff_EDI * 0x3c,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    param_2[0x1a] = 0;
    FUN_0050bec0();
    return;
  }
  FUN_00418260(iVar2,0x3c,unaff_EDI,&LAB_0050beb0);
  param_2[0x1a] = iVar2;
  FUN_0050bec0();
  return;
}

