// thunk_FUN_010656b0 at 00426140

void thunk_FUN_010656b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    thunk_FUN_01057200();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 != *(int *)(iVar1 + 0xc)) {
    do {
      FUN_00489120();
      iVar3 = iVar3 + 4;
    } while (iVar3 != *(int *)(iVar1 + 0xc));
  }
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4);
  if ((iVar1 == 3) || (iVar1 == 9)) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  FUN_004972c0(uVar2);
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = **(undefined4 **)(iVar1 + 8);
    }
    FUN_00401db0(*(undefined4 *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0xc),uVar2);
  }
  return;
}

