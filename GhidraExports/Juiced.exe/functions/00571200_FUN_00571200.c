// FUN_00571200 at 00571200

void FUN_00571200(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  int iVar4;
  
  if (*(code **)(unaff_ESI + 0x3c) != (code *)0x0) {
    if (*(int *)(unaff_ESI + 0xc) == 0) {
      iVar4 = *(int *)(unaff_ESI + 0x90);
      uVar1 = *(undefined4 *)(unaff_ESI + 200);
      uVar3 = *(undefined4 *)(unaff_ESI + 0xcc);
    }
    else {
      iVar4 = 0;
      uVar1 = 0;
      uVar3 = 0;
    }
    iVar2 = (**(code **)(unaff_ESI + 0x3c))
                      (*(undefined4 *)(unaff_ESI + 4),*(undefined4 *)(unaff_ESI + 0x34),iVar4,uVar1,
                       uVar3,*(undefined4 *)(unaff_ESI + 0x40));
    if ((iVar4 != 0) && (iVar2 == 0)) {
      *(undefined4 *)(unaff_ESI + 0xa8) = 1;
    }
  }
  return;
}

