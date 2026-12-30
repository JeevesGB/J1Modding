// FUN_0059b2e0 at 0059b2e0

void FUN_0059b2e0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0059af90();
  piVar2 = (int *)(param_1 + 0x10);
  piVar3 = piVar2;
  uVar1 = FUN_0059af90(piVar2);
  FUN_0040da40(uVar1,piVar3);
  if (*piVar2 != 0) {
    FUN_00401420();
  }
  *piVar2 = 0;
  return;
}

