// FUN_0062a4d7 at 0062a4d7

void __thiscall FUN_0062a4d7(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_005e2195(1);
  if ((*(byte *)(param_1 + 0x119) & 2) == 0) {
    iVar2 = **(int **)(param_1 + 0xc);
    uVar1 = (**(code **)(**(int **)(param_2 + 8) + 0xc))(*(int **)(param_2 + 8),param_2 + 4);
    iVar2 = (**(code **)(iVar2 + 0x16c))(*(undefined4 *)(param_1 + 0xc),uVar1);
    if (iVar2 < 0) {
      FUN_005e2195(0);
      *(undefined4 *)(param_2 + 4) = 0;
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xfffffffc;
    }
    else {
      FUN_005e2195(0);
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 3;
    }
  }
  return;
}

