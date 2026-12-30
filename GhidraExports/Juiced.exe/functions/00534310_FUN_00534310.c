// FUN_00534310 at 00534310

void FUN_00534310(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int unaff_ESI;
  int *unaff_EDI;
  
  if (unaff_EDI[0x1f] == 0) {
    unaff_EDI[0x1f] = unaff_ESI;
    piVar3 = (int *)(*(int *)(*unaff_EDI + 4) + 4 + (int)unaff_EDI);
    *piVar3 = *piVar3 + 1;
    iVar1 = *(int *)(unaff_ESI + 0x84);
    piVar3 = (int *)FUN_004eea60(0xc);
    if (piVar3 + 2 != (int *)0x0) {
      piVar3[2] = (int)unaff_EDI;
    }
    puVar2 = *(undefined4 **)(iVar1 + 4);
    *piVar3 = iVar1;
    piVar3[1] = (int)puVar2;
    *puVar2 = piVar3;
    *(int **)(iVar1 + 4) = piVar3;
    uVar4 = 0;
    if (*(int *)(unaff_ESI + 0x98) - *(int *)(unaff_ESI + 0x94) >> 2 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x94) + uVar4 * 4) + 8))();
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(unaff_ESI + 0x98) - *(int *)(unaff_ESI + 0x94) >> 2));
    }
    FUN_00534170();
    return;
  }
  return;
}

