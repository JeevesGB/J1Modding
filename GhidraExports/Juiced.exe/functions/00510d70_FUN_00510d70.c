// FUN_00510d70 at 00510d70

bool __thiscall FUN_00510d70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0051e860();
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x104))
                    (*(int **)(param_1 + 0x10),param_2,*(undefined4 *)(param_1 + 0x14));
  return iVar1 == 0;
}

