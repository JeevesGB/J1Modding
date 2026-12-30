// FUN_0052aef0 at 0052aef0

void __fastcall FUN_0052aef0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar3)(0);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
  if (*(int *)(iVar1 + 0x120) != 0) {
    iVar1 = *(int *)(iVar1 + 0x120);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(iVar1 + -4);
    }
    (**(code **)*puVar3)(1);
  }
  thunk_FUN_0051b627();
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar2 + 0x48))(piVar2,0,&stack0xffffffec,1);
  uVar4 = DAT_00718354;
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar4 = 1;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar2 + 0x1c))(piVar2,0x16,uVar4);
  return;
}

