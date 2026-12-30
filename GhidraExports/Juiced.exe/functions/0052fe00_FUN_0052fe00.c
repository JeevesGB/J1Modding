// FUN_0052fe00 at 0052fe00

void __fastcall FUN_0052fe00(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
  }
  (**(code **)*puVar6)(0);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)(*(int *)(iVar1 + 0x1c) + 0x24) == 0) {
    (**(code **)(**(int **)(iVar1 + 4) + 0x48))(*(int **)(iVar1 + 4),0,param_1 + 0x24,1);
  }
  else {
    uVar2 = FUN_005c9ea0();
    uVar3 = FUN_005c9ea0();
    uVar4 = FUN_005c9ea0();
    uVar5 = FUN_005c9ea0();
    (**(code **)(**(int **)(iVar1 + 4) + 0x1c))
              (*(int **)(iVar1 + 4),0x3c,CONCAT13(uVar5,CONCAT21(CONCAT11(uVar2,uVar3),uVar4)));
  }
  FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 2000));
  FUN_00514e90(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38));
  return;
}

