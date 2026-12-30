// FUN_00504aa0 at 00504aa0

void __thiscall FUN_00504aa0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0075e0b4 == 0) {
    FUN_005046d0(*(undefined4 *)(*(int *)(param_1 + 0x78) + 2000));
    FUN_005046d0(*(undefined4 *)(*(int *)(param_1 + 0x78) + 2000));
    (**(code **)(*param_2 + 0x4c))();
    FUN_005046d0(*(undefined4 *)(*(int *)(param_1 + 0x78) + 2000));
    piVar1 = *(int **)(*(int *)(param_1 + 0x78) + 2000);
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x16,1);
    iVar2 = *(int *)(param_1 + 0x144);
    if (iVar2 != DAT_0075e124) {
      piVar1 = *(int **)(*(int *)(iVar2 + 0xc) + 2000);
      (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar2 + 8));
      DAT_0075e124 = iVar2;
    }
    FUN_00503a50(param_2);
    FUN_00504040(param_2);
    piVar1 = *(int **)(*(int *)(param_1 + 0x78) + 2000);
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x16,DAT_00718354);
  }
  return;
}

