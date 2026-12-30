// FUN_005bed80 at 005bed80

void __fastcall FUN_005bed80(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_006fdf8c;
  FUN_0059ade0();
  if (param_1[3] != param_1[4]) {
    do {
      iVar3 = *(int *)(param_1[4] + -4);
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar3);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
      uVar5 = puVar2[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      FUN_005ba0f0(iVar3);
      param_1[4] = param_1[4] + -4;
    } while (param_1[3] != param_1[4]);
  }
  if (param_1[3] == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

