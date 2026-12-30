// FUN_0052ec30 at 0052ec30

void __fastcall FUN_0052ec30(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  thunk_FUN_0051b627();
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x118);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(iVar1 + -4);
  }
  (**(code **)*puVar3)(0);
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar4 = 1;
    do {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x104))(*(int **)(param_1 + 0x10),uVar4,0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
  }
  else {
    uVar4 = 2;
    do {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x104))(*(int **)(param_1 + 0x10),uVar4,0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    if (*(int *)(param_1 + 0x20) == 0) {
      (*(code *)*puRam00000000)(1);
    }
    else {
      (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x20) + -4))(1);
    }
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
  (**(code **)(*piVar2 + 0x48))(piVar2,0,param_1 + 0x24,1);
  return;
}

