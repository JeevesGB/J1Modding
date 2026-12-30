// FUN_00596310 at 00596310

int __thiscall FUN_00596310(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int unaff_EDI;
  
  iVar1 = in_EAX + param_2 * 8;
  if (*(int *)(unaff_EDI + 0x10 + iVar1 * 4) == 0) {
    FUN_00596b10("ERROR: Trying to unload force effect on channel %d but we have an invalid effectid\n"
                 ,param_2);
    return 0;
  }
  (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1);
  piVar2 = *(int **)(unaff_EDI + 0x10 + iVar1 * 4);
  iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
  if (iVar3 < 0) {
    FUN_00596b10("ERROR: Failed to unload force effect on channel %d\n",param_2);
    return iVar3;
  }
  *(undefined1 *)(iVar1 + unaff_EDI) = 0;
  *(undefined4 *)(unaff_EDI + 0x10 + iVar1 * 4) = 0;
  return iVar3;
}

