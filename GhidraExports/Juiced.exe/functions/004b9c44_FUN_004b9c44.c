// FUN_004b9c44 at 004b9c44

void __thiscall
FUN_004b9c44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar4;
  
  if ((**(int **)(param_1 + 0x6c) == 2) && ((*(int **)(param_1 + 0x6c))[1] != 9)) {
    iVar2 = unaff_EBP * 100;
    piVar1 = (int *)(unaff_ESI + 0x31c + *(int *)(iVar2 + 0x10 + unaff_ESI) * 4);
    *piVar1 = *piVar1 + 1;
    piVar1 = (int *)(iVar2 + 0x10 + unaff_ESI);
    *(undefined4 *)(iVar2 + 0x34 + unaff_ESI) = 1;
    iVar3 = FUN_004a6420();
    if (*(char *)(iVar3 + 5) != '\0') {
      iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(char *)(iVar3 + 0xc) * 4) + 0x2dc +
              *(char *)(iVar3 + 6) * 0x1c;
      *(undefined4 *)(iVar3 + 0x18) = 0xbf800000;
      if ((param_5 == 0) &&
         (iVar2 = *(int *)(*(int *)(iVar2 + 0x38 + *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30)) +
                          0x494), iVar2 != 0)) {
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0xf8);
      }
    }
    if (*(int *)(unaff_ESI + 0x368) == -1) {
      *(int *)(unaff_ESI + 0x368) = unaff_EBP;
      *(int *)(unaff_ESI + 0x36c) = *piVar1;
    }
    iVar2 = *piVar1;
    if (*(int *)(*(int *)(unaff_ESI + 8) + 8) == 1) {
      bVar4 = *(int *)(unaff_ESI + 0x31c + iVar2 * 4) ==
              (int)*(char *)(*(int *)(unaff_ESI + 8) + 0x17);
    }
    else {
      bVar4 = *(int *)(unaff_ESI + 0x31c + iVar2 * 4) == 1;
    }
    if (bVar4) {
      *(int *)(unaff_ESI + 0x340 + *(int *)(unaff_ESI + 0x364) * 4) = iVar2;
      *(undefined4 *)(unaff_ESI + 0x268 + *piVar1 * 0x14) = param_4;
      *(int *)(unaff_ESI + 0x364) = *(int *)(unaff_ESI + 0x364) + 1;
    }
  }
  return;
}

