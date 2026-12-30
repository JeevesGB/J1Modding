// FUN_00486ad0 at 00486ad0

void __fastcall FUN_00486ad0(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 *extraout_ECX_00;
  
  piVar1 = (int *)(*(int *)(*(int *)(param_2 + 0x168) + 200) + 4);
  *piVar1 = *piVar1 + 1;
  iVar3 = FUN_0048ca80();
  if (iVar3 == 1) {
    *(float *)(extraout_ECX + 0xd0) = *(float *)(extraout_ECX + 0xd0) + 0.05;
  }
  iVar3 = FUN_0048ca80();
  if (iVar3 == 2) {
    extraout_ECX_00[0x34] = (float)extraout_ECX_00[0x34] - 0.05;
  }
  extraout_ECX_00[1] = extraout_ECX_00[1] + -1;
  uVar2 = extraout_ECX_00[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*extraout_ECX_00)(0);
      return;
    }
    (**(code **)*extraout_ECX_00)(1);
  }
  return;
}

