// FUN_0045622f at 0045622f

void FUN_0045622f(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*in_EAX + 4))(0x18,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = thunk_FUN_0105a7e0(param_5);
  }
  param_5 = uVar3;
  if (param_2 != 0) {
    FUN_00401420();
  }
  puVar1 = *(undefined4 **)(unaff_EBX + 4);
  if (puVar1 == *(undefined4 **)(unaff_EBX + 0xc)) {
    FUN_00596120(puVar1,&param_5,1,1);
    *(undefined4 *)(unaff_EBX + 0x10) = 1;
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar3;
  }
  *(int *)(unaff_EBX + 4) = *(int *)(unaff_EBX + 4) + 4;
  *(undefined4 *)(unaff_EBX + 0x10) = 1;
  return;
}

