// FUN_00529ad0 at 00529ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00529ad0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar3)(0);
  if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x38) == 0) {
    thunk_FUN_0051b627();
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x11c);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(iVar1 + -4);
    }
    (**(code **)*puVar3)(1);
  }
  else {
    thunk_FUN_0051b627();
    if (*(int *)(param_1 + 0x20) == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
    }
    (**(code **)*puVar3)(1);
    if ((_DAT_007a1584 & 1) == 0) {
      _DAT_007a1584 = _DAT_007a1584 | 1;
      _DAT_007a157c = 0;
      _DAT_007a1578 = 0;
      _DAT_007a1574 = 0;
    }
    _DAT_007a1580 = 0x3e800000;
    if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x170) == 0) {
      _DAT_007a1580 = 0x3f800000;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x1b4))(*(int **)(param_1 + 0x10),7,&DAT_007a1574,1);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x24) + 4);
  (**(code **)(*piVar2 + 0x48))(piVar2,0,param_1 + 0x2c,2);
  piVar2 = *(int **)(*(int *)(param_1 + 0x24) + 4);
  (**(code **)(*piVar2 + 0x38))(piVar2,0x26,param_1 + 0x4c,1);
  return;
}

