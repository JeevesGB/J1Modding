// thunk_FUN_010593f0 at 0049a760

void thunk_FUN_010593f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int unaff_ESI;
  
  puVar1 = *(undefined4 **)(unaff_ESI + 0x34);
  if (puVar1 == *(undefined4 **)(unaff_ESI + 0x3c)) {
    FUN_00596120(puVar1,&param_1,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x34) + 4;
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x44);
  if (puVar1 != *(undefined4 **)(unaff_ESI + 0x4c)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
    }
    *(int *)(unaff_ESI + 0x44) = *(int *)(unaff_ESI + 0x44) + 4;
    return;
  }
  FUN_00596120(puVar1,&param_2,1,1);
  return;
}

