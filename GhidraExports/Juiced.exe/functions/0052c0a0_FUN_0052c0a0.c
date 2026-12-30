// FUN_0052c0a0 at 0052c0a0

void __fastcall FUN_0052c0a0(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uStack00000004;
  undefined4 uVar7;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    thunk_FUN_0051b627();
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
    (**(code **)(*piVar1 + 0x48))(piVar1,0,param_1 + 0x28,1);
    uVar2 = FUN_005c9ea0();
    uVar3 = FUN_005c9ea0();
    uVar4 = FUN_005c9ea0();
    uVar5 = FUN_005c9ea0();
    uStack_c = CONCAT13(uVar5,CONCAT21(CONCAT11(uVar2,uVar3),uVar4));
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
    (**(code **)(*piVar1 + 0x1c))(piVar1,0x3c,uStack_c);
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + -4);
    }
    uVar7 = 0;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x24) == 0) {
      thunk_FUN_0051b627();
      if (*(int *)(param_1 + 0x24) == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + -4);
      }
      (**(code **)*puVar6)(0);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x1b4))
                (*(int **)(param_1 + 0x10),0,param_1 + 0x28,1);
      FUN_0051e8d0(2,2,1,1,0);
      FUN_0051e860();
      goto LAB_0052c272;
    }
    thunk_FUN_0051b627();
    uVar2 = FUN_005c9ea0();
    uVar3 = FUN_005c9ea0();
    uVar4 = FUN_005c9ea0();
    uVar5 = FUN_005c9ea0();
    uStack00000004 = CONCAT13(uVar5,CONCAT21(CONCAT11(uVar2,uVar3),uVar4));
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 4);
    (**(code **)(*piVar1 + 0x1c))(piVar1,0x3c,uStack00000004);
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + -4);
    }
    (**(code **)*puVar6)(0);
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + -4);
    }
    (**(code **)*puVar6)(0);
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + -4);
    }
    (**(code **)*puVar6)(1);
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + -4);
    }
    (**(code **)*puVar6)(2);
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar6 = (undefined4 *)0x0;
      uVar7 = 3;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + -4);
      uVar7 = 3;
    }
  }
  (**(code **)*puVar6)(uVar7);
LAB_0052c272:
  FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 2000));
  FUN_00514e90(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  return;
}

