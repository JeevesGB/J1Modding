// FUN_005341c0 at 005341c0

void __fastcall FUN_005341c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      puVar1 = (undefined4 *)(param_1 + 4);
    }
    else {
      FUN_005341c0();
      puVar1 = (undefined4 *)FUN_0041b4c0();
    }
    puVar3 = (undefined4 *)(param_1 + 0x34);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}

