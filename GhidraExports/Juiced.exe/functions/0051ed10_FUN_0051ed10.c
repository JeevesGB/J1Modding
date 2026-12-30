// FUN_0051ed10 at 0051ed10

undefined4 __fastcall FUN_0051ed10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x104))(*(int **)(param_1 + 0xc),iVar2,0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x94))
            (*(int **)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x9c))(*(int **)(param_1 + 0xc),uVar1);
  return 1;
}

