// FUN_0042ab90 at 0042ab90

void FUN_0042ab90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  int iVar4;
  
  iVar2 = param_1;
  piVar1 = (int *)(param_1 + 0x4664);
  param_1 = 0;
  if (0 < *piVar1) {
    iVar4 = iVar2 + 0xd0;
    do {
      iVar3 = 5;
      do {
        (**(code **)(*unaff_ESI + 8))(iVar4 + -4,4);
        (**(code **)(*unaff_ESI + 8))(iVar4,4);
        iVar4 = iVar4 + 0xd4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar2 + 0x4664));
  }
  (**(code **)(*unaff_ESI + 8))(iVar2 + 0x52f0,0xd4);
  (**(code **)(*unaff_ESI + 8))(iVar2 + 0x513c,0x1b4);
  (**(code **)(*unaff_ESI + 8))(iVar2 + 0x5138,4);
  (**(code **)(*unaff_ESI + 8))(iVar2 + 0x5134,4);
  return;
}

