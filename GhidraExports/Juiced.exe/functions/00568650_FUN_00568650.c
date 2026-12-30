// FUN_00568650 at 00568650

int FUN_00568650(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xfc) = 1;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00570240();
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_00570380();
  }
  if (*(int *)(param_1 + 0x10) == 2) {
    FUN_00570510();
  }
  if (*(int *)(param_1 + 0x10) == 3) {
    FUN_005706e0();
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    FUN_00570740();
  }
  if (*(int *)(param_1 + 0x10) == 5) {
    FUN_00570870();
  }
  if (*(int *)(param_1 + 0x10) == 6) {
    FUN_00570cc0();
  }
  if (*(int *)(param_1 + 0x10) == 7) {
    FUN_00571100();
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_0056f520();
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 != 0) {
    FUN_005685b0();
    if (*(FILE **)(param_1 + 0x2c) != (FILE *)0x0) {
      _fclose(*(FILE **)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    FUN_00571200();
    FUN_0056f3b0(param_1);
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return 0;
}

