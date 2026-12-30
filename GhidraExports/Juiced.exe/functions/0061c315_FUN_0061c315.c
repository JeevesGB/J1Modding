// FUN_0061c315 at 0061c315

undefined4 FUN_0061c315(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = 0x8876086c;
  }
  else {
    iVar1 = FUN_0061af2a(param_2,1);
    if (((iVar1 == 0) ||
        (((piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 0x40) + *(int *)(param_1 + 0x344) +
                           *(int *)(iVar1 + 0x18)), piVar2[4] != 0 && (*(int *)(iVar1 + 0x10) == -1)
          ) || (piVar2[1] != 4)))) || (*piVar2 != 4)) {
      uVar3 = 0x8876086c;
    }
    else {
      *param_3 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x1c) + 8) + 0x18);
    }
  }
  return uVar3;
}

