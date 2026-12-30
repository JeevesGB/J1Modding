// FUN_004670c0 at 004670c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004670c0(void)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_EDI;
  bool bVar5;
  char *pcVar6;
  
  if (DAT_0075e0d8 != 0) {
    *(undefined4 *)(unaff_EDI + 0x10) = 0;
  }
  fVar2 = *(float *)(*(int *)(unaff_EBX + 0x40) + 0x104) + *(float *)(unaff_EDI + 0x10);
  *(float *)(unaff_EDI + 0x10) = fVar2;
  iVar4 = SUB_0075dc74;
  if (fVar2 <= _DAT_00714c44) {
    return;
  }
  if (DAT_00714c48 <= DAT_0075dc9c) {
    DAT_0075dc9c = 0;
  }
  iVar3 = DAT_0075dc9c;
  bVar5 = DAT_0075dc9c == 0;
  **(undefined4 **)(SUB_0075dc74 + 0x6c) = 4;
  *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x58) = 1;
  if (bVar5) {
    pcVar6 = "attracts\\attract1";
  }
  else {
    if (iVar3 == 1) {
      iVar3 = (**(code **)(**(int **)(iVar4 + 0x9c) + 0x40))("attracts\\attract2");
      iVar4 = SUB_0075dc74;
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_EDI + 0x10) = 0;
        return;
      }
      goto LAB_0046716e;
    }
    if (iVar3 != 2) goto LAB_0046716e;
    pcVar6 = "attracts\\attract3";
  }
  iVar3 = (**(code **)(**(int **)(iVar4 + 0x9c) + 0x40))(pcVar6);
  iVar4 = SUB_0075dc74;
  if (iVar3 == 0) {
    *(undefined4 *)(unaff_EDI + 0x10) = 0;
    return;
  }
LAB_0046716e:
  iVar3 = *(int *)(unaff_EBX + 0x40);
  DAT_0075dc9c = DAT_0075dc9c + 1;
  if (*(int *)(iVar3 + 0xbc) == 0) {
    pcVar6 = "loading";
    *(undefined4 *)(iVar3 + 0xbc) = 1;
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar3 + -0x6edc3c] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  (**(code **)(**(int **)(iVar4 + 0x18) + 0x38))(1);
  _DAT_0075dd28 = _DAT_0075dd28 + 1;
  return;
}

