// FUN_0066a3cc at 0066a3cc

void __fastcall FUN_0066a3cc(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_006e15e0;
  FUN_004eead0(param_1[0x8b]);
  FUN_004eead0(param_1[0x8c]);
  uVar2 = 0;
  if ((param_1[0xad] != 0) && (param_1[0xb0] != 0)) {
    do {
      if (*(int *)(param_1[0xad] + uVar2 * 4) != 0) {
        FUN_005ffaf1(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0xb0]);
  }
  uVar2 = 0;
  if ((param_1[0xae] != 0) && (param_1[0xaf] != 0)) {
    do {
      if (*(int *)(param_1[0xae] + uVar2 * 4) != 0) {
        FUN_006011fd(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0xaf]);
  }
  piVar3 = param_1 + 0xb1;
  iVar1 = 0x10;
  do {
    if (*piVar3 != 0) {
      FUN_005ffaf1(1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_004eead0(param_1[0xad]);
  FUN_004eead0(param_1[0xae]);
  FUN_006855ab();
  return;
}

