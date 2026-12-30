// FUN_00551777 at 00551777

void FUN_00551777(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *unaff_EBX;
  char *unaff_ESI;
  char *pcVar7;
  int unaff_retaddr;
  undefined4 in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  iVar6 = (int)unaff_ESI - (int)unaff_EBX;
  do {
    cVar3 = *unaff_EBX;
    unaff_EBX[iVar6] = cVar3;
    unaff_EBX = unaff_EBX + 1;
  } while (cVar3 != '\0');
  pcVar5 = _strrchr(unaff_ESI,0x5c);
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '_';
  }
  pcVar5 = unaff_ESI + -1;
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (pcVar7[1] != '\0');
  builtin_strncpy(pcVar7 + 1,".ocl",5);
  iVar6 = (**(code **)*in_stack_00000018)();
  if (iVar6 == 0) {
    unaff_retaddr = 0;
  }
  FUN_0059ade0();
  if (unaff_retaddr != 0) {
    FUN_00551420();
    FUN_00551360(in_stack_00000014);
    iVar6 = *(int *)(*(int *)(unaff_retaddr + 4) + 4);
    piVar1 = (int *)(iVar6 + 8 + unaff_retaddr);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar6 + 4 + unaff_retaddr);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
        return;
      }
      (**(code **)*puVar2)(1);
    }
  }
  return;
}

