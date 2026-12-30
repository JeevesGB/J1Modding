// thunk_FUN_01063950 at 004978d0

void thunk_FUN_01063950(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 != *(int **)(param_1 + 0xc)) {
    do {
      iVar1 = *piVar4;
      if (*(int *)(iVar1 + 0x4d4) != 0) {
        in_stack_ffffffdc = 0x106397a;
        FUN_00407b20();
        iVar2 = *(int *)(iVar1 + 0x4d4);
        if (*(int *)(iVar2 + 0x14) != 0) {
          in_stack_ffffffd0 = uStack_10;
          in_stack_ffffffd4 = uStack_c;
          in_stack_ffffffd8 = uStack_8;
          in_stack_ffffffdc = uStack_4;
          uVar3 = FUN_0041ba40(uStack_10,uStack_c,uStack_8,uStack_4);
          *(undefined4 *)(iVar2 + 8) = uVar3;
        }
      }
      if (*(int *)(iVar1 + 0x494) != 0) {
        FUN_00407b20();
        FUN_0049ee80(in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0xc));
  }
  return;
}

