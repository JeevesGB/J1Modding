// FUN_00599ca0 at 00599ca0

void __thiscall FUN_00599ca0(undefined4 *param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (in_EAX == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004eea60(in_EAX * 0x24);
  }
  if (param_1 != param_2) {
    iVar1 = iVar1 - (int)param_1;
    do {
      puVar4 = (undefined4 *)(iVar1 + (int)param_1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar3 = param_1;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
      }
      param_1 = param_1 + 9;
    } while (param_1 != param_2);
  }
  return;
}

