// FUN_004e8d10 at 004e8d10

void __fastcall FUN_004e8d10(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = thunk_FUN_0105de20(in_EAX);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)(param_1 + 8);
    puVar4 = (undefined4 *)(iVar1 + 0x48);
    for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

