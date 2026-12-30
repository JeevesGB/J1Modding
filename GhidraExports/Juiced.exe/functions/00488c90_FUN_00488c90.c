// FUN_00488c90 at 00488c90

void FUN_00488c90(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = thunk_FUN_0040b048();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(iVar2 + 8);
    }
    *(undefined4 *)(unaff_ESI + uVar3 * 4) = uVar1;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

