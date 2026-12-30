// thunk_FUN_0105f430 at 004b0910

void __fastcall thunk_FUN_0105f430(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = FUN_005a9910("mplay1");
  *(undefined4 *)(param_1 + 0x454) = uVar1;
  uVar1 = FUN_005a9910("mplay2");
  *(undefined4 *)(param_1 + 0x458) = uVar1;
  uVar1 = FUN_005a9910("mplay3");
  bVar2 = DAT_0075df6c == 0;
  *(undefined4 *)(param_1 + 0x45c) = uVar1;
  if ((bVar2) || (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 4)) {
    if (*(int *)(param_1 + 0x454) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x454) + 0x58) = 1;
    }
    if (*(int *)(param_1 + 0x458) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x458) + 0x58) = 1;
    }
    if (*(int *)(param_1 + 0x45c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x45c) + 0x58) = 1;
    }
  }
  return;
}

