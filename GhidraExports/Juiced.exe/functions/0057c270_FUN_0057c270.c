// FUN_0057c270 at 0057c270

void FUN_0057c270(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EDI;
  
  iVar1 = *(int *)(*(int *)(*(int *)(unaff_EDI + 4) + 8) * unaff_EBX +
                  *(int *)(*(int *)(unaff_EDI + 4) + 0x14));
  (**(code **)(unaff_EDI + 0x480))();
  piVar2 = *(int **)(unaff_EDI + 4);
  if ((code *)piVar2[4] != (code *)0x0) {
    (*(code *)piVar2[4])(piVar2[2] * unaff_EBX + piVar2[5]);
  }
  if (unaff_EBX < *piVar2 + -1) {
    iVar3 = piVar2[2];
    _memmove((void *)(iVar3 * unaff_EBX + piVar2[5]),(void *)((unaff_EBX + 1) * iVar3 + piVar2[5]),
             ((*piVar2 - unaff_EBX) + -1) * iVar3);
  }
  *piVar2 = *piVar2 + -1;
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(unaff_EDI + 0x5cc);
  *(int *)(unaff_EDI + 0x5cc) = iVar1;
  return;
}

