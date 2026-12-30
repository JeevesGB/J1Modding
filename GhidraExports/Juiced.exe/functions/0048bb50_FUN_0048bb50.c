// FUN_0048bb50 at 0048bb50

void FUN_0048bb50(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EDI;
  
  if ((((*(int *)(unaff_EDI + 0x54) != 0) &&
       (cVar2 = *(char *)(*(int *)(unaff_EDI + 0x8c) + 0xc), -1 < cVar2)) && (cVar2 != '\x7f')) &&
     (iVar4 = thunk_FUN_010681d0(), iVar4 != 0)) {
    uVar5 = FUN_005ca650(iVar4,"DECAL");
    piVar1 = (int *)(unaff_EDI + 0x130);
    if (*piVar1 == 0) {
      iVar4 = (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x18))(uVar5,piVar1);
      if (iVar4 == 0) {
        *piVar1 = 0;
      }
      else {
        (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x2c))(*piVar1);
      }
    }
    puVar3 = (undefined4 *)*piVar1;
    if ((puVar3 != (undefined4 *)0x0) && (puVar3[2] == 0x1c)) {
      (**(code **)*puVar3)(0,*(int *)(unaff_EDI + 0x8c) + 0x38);
      (*(code *)**(undefined4 **)*piVar1)(1,piVar1);
    }
  }
  return;
}

