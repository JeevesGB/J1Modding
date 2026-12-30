// FUN_004b8016 at 004b8016

void __fastcall FUN_004b8016(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_EAX;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int unaff_EDI;
  
  iVar4 = SUB_0075dc74;
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8);
  if (param_1 < 4) {
    if (in_EAX == -1) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x44 + in_EAX * 4);
    }
    *(int *)(unaff_EDI + 0x500 + param_1 * 4) = iVar7;
    uVar3 = *(undefined4 *)(unaff_EDI + 0x510);
    *(undefined4 *)(iVar7 + 0xac) = 1;
    *(undefined4 *)(iVar7 + 0xb0) = 0;
    *(undefined4 *)(iVar7 + 0xb4) = 0;
    *(undefined4 *)(iVar7 + 0xbc) = 0;
    *(undefined4 *)(iVar7 + 4) = uVar3;
    *(undefined4 *)(iVar7 + 0xb8) = *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x80) + 0x2c) + 4);
    if (in_EAX == 0) {
      (**(code **)(**(int **)(iVar4 + 100) + 0x2c))
                (*(int *)(unaff_EDI + 0x510) * 0x19 + iVar2 + 0x7a);
      (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x2c))
                (iVar2 + *(int *)(unaff_EDI + 0x510) + 0xde + *(int *)(unaff_EDI + 0x510) * 0x18);
      (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x2c))(iVar7 + 0x48);
      (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x2c))(iVar7 + 8);
      *(int *)(unaff_EDI + 0x510) = *(int *)(unaff_EDI + 0x510) + 1;
      return;
    }
    pcVar8 = (char *)(iVar7 + 0x48);
    pcVar6 = (char *)(*(int *)(unaff_EDI + 0x510) * 0x19 + iVar2 + 0x7a);
    pcVar5 = pcVar8;
    do {
      cVar1 = *pcVar5;
      *pcVar6 = cVar1;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = (char *)(iVar2 + *(int *)(unaff_EDI + 0x510) + 0xde +
                     *(int *)(unaff_EDI + 0x510) * 0x18);
    do {
      cVar1 = *pcVar8;
      *pcVar6 = cVar1;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(int *)(unaff_EDI + 0x510) = *(int *)(unaff_EDI + 0x510) + 1;
  }
  return;
}

