// thunk_FUN_0106a380 at 004b3e10

void thunk_FUN_0106a380(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  
  piVar3 = *(int **)(unaff_EBX + 0x5c);
  if (piVar3 != *(int **)(unaff_EBX + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,"FLYER");
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  return;
}

