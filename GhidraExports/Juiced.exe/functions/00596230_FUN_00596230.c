// FUN_00596230 at 00596230

int __thiscall FUN_00596230(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int unaff_EBX;
  
  iVar1 = in_EAX + param_2 * 8;
  if (*(int *)(unaff_EBX + 0x10 + iVar1 * 4) == 0) {
    FUN_00596b10("ERROR: Trying to start force effect on channel %d but we have an invalid effectid\n"
                 ,param_2);
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1);
    if (-1 < iVar3) {
      piVar2 = *(int **)(unaff_EBX + 0x10 + iVar1 * 4);
      iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,1,0);
      if (iVar3 < 0) {
        FUN_00596b10("ERROR: Failed to start force effect on channel %d\n",param_2);
        return iVar3;
      }
      *(undefined1 *)(iVar1 + unaff_EBX) = 1;
      return iVar3;
    }
  }
  return iVar3;
}

