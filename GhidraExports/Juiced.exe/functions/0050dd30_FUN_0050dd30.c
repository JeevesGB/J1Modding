// FUN_0050dd30 at 0050dd30

void __fastcall FUN_0050dd30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    do {
      FUN_0050e130();
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x5c));
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x88) != 0)) {
    if (*(int *)(iVar1 + 0x7c) == 0) {
      puVar2 = (undefined4 *)(iVar1 + 4);
    }
    else {
      FUN_005341c0();
      puVar2 = (undefined4 *)FUN_0041b4c0();
    }
    puVar5 = (undefined4 *)(iVar1 + 0x34);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(iVar1 + 0x88) = 0;
  }
  FUN_0050cac0(*(undefined4 *)(param_1 + 0x60));
  return;
}

