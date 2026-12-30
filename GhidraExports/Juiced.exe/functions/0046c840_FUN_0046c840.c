// FUN_0046c840 at 0046c840

void __fastcall FUN_0046c840(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_006f1bbc;
  piVar4 = param_1 + 0x151;
  iVar3 = 6;
  do {
    puVar1 = (undefined4 *)piVar4[-0x30];
    piVar4 = piVar4 + -0x2f;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
    }
    CloseHandle(*(HANDLE *)*piVar4);
    if (*piVar4 != 0) {
      FUN_0059ade0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

