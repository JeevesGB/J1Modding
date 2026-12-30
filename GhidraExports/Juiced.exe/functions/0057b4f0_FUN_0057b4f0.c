// FUN_0057b4f0 at 0057b4f0

void __fastcall FUN_0057b4f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  
  iVar1 = *(int *)(*param_1 + 0x450);
  if (iVar1 == in_EAX) {
    *(undefined4 *)(*param_1 + 0x450) = *(undefined4 *)(in_EAX + 0x3c);
  }
  else {
    for (iVar3 = *(int *)(iVar1 + 0x3c); iVar3 != in_EAX; iVar3 = *(int *)(iVar3 + 0x3c)) {
      if (iVar3 == 0) {
        return;
      }
      iVar1 = iVar3;
    }
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(in_EAX + 0x3c);
  }
  piVar2 = *(int **)(in_EAX + 0x38);
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    piVar2 = (int *)piVar2[5];
    if (piVar2[4] < 100) {
      FUN_00575670(*(undefined4 *)(in_EAX + 0xc),piVar2[4],piVar2[5] + *piVar2);
    }
    piVar2 = *(int **)(in_EAX + 0x38);
    if ((code *)piVar2[4] != (code *)0x0) {
      (*(code *)piVar2[4])(piVar2[5]);
    }
    iVar1 = *piVar2;
    if (iVar1 != 1 && -1 < iVar1 + -1) {
      _memmove((void *)piVar2[5],(void *)(piVar2[2] + piVar2[5]),(iVar1 + -1) * piVar2[2]);
    }
    *piVar2 = *piVar2 + -1;
    piVar2 = *(int **)(in_EAX + 0x38);
    iVar1 = *piVar2;
  }
  FUN_0057b490();
  return;
}

