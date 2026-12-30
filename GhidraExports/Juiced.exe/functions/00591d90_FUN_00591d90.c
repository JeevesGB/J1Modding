// FUN_00591d90 at 00591d90

void FUN_00591d90(void)

{
  undefined4 *in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  piVar1 = in_EAX + 0x1113;
  do {
    if (*piVar1 != 0) {
      FUN_005968f0(iVar2);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 2);
  puVar3 = in_EAX + 0x889;
  for (iVar2 = 0x88; iVar2 != 0; iVar2 = iVar2 + -1) {
    *in_EAX = *puVar3;
    puVar3 = puVar3 + 1;
    in_EAX = in_EAX + 1;
  }
  return;
}

