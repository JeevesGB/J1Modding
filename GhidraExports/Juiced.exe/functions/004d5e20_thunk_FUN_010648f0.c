// thunk_FUN_010648f0 at 004d5e20

void thunk_FUN_010648f0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  char *pcVar5;
  uint uVar6;
  
  iVar4 = SUB_0075dc74;
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  *(undefined4 *)(iVar2 + 0x60c) = 0;
  if (*(int *)(in_EAX + 0x38) == DAT_00727ccc) {
    iVar3 = *(int *)(in_EAX + 0x2c);
    if (iVar3 != -1) {
      *(int *)(iVar2 + 0x600) = iVar3;
      *(int *)(iVar2 + 0x60c) = *(int *)(iVar2 + 0x60c) + 1;
    }
    uVar6 = (uint)(iVar3 != -1);
    if (*(int *)(in_EAX + 0x30) != -1) {
      *(int *)(iVar2 + 0x600 + uVar6 * 4) = *(int *)(in_EAX + 0x30);
      *(int *)(iVar2 + 0x60c) = *(int *)(iVar2 + 0x60c) + 1;
      uVar6 = uVar6 + 1;
    }
    if (*(int *)(in_EAX + 0x34) != -1) {
      *(int *)(iVar2 + 0x600 + uVar6 * 4) = *(int *)(in_EAX + 0x34);
      *(int *)(iVar2 + 0x60c) = *(int *)(iVar2 + 0x60c) + 1;
    }
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar5 = "careerload";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar2 + -0x6ef39c] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined4 *)(*(int *)(iVar4 + 0x80) + 0xa4) = 8;
  }
  return;
}

