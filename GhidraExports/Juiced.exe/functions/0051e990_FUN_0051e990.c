// FUN_0051e990 at 0051e990

int * __fastcall
FUN_0051e990(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  int iVar4;
  
  if (in_EAX == 0x10) {
    iVar4 = 0x50;
  }
  else {
    iVar4 = param_4;
    if (in_EAX == 0x20) {
      iVar4 = 0x4b;
    }
  }
  (**(code **)(**(int **)(param_4 + 0x7cc) + 0x30))
            (*(int **)(param_4 + 0x7cc),DAT_0075e0e4,DAT_0079d610,DAT_00759ba0,param_2);
  iVar2 = 0;
  piVar3 = (int *)(param_3 + 8);
  do {
    if (((piVar3[1] != 0) && (*piVar3 == unaff_EBX)) && (piVar3[-1] == param_5)) {
      piVar3 = (int *)(param_3 + 0xc + iVar2 * 0x18);
      *piVar3 = *piVar3 + 1;
      return (int *)(param_3 + iVar2 * 0x18);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 6;
  } while (iVar2 < 6);
  iVar2 = 0;
  piVar3 = (int *)(param_3 + 0xc);
  do {
    if (*piVar3 == 0) {
      piVar3 = (int *)(param_3 + iVar2 * 0x18);
      goto LAB_0051ea14;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 6;
  } while (iVar2 < 6);
  piVar3 = (int *)0x0;
LAB_0051ea14:
  piVar1 = *(int **)(iVar4 + 2000);
  *piVar3 = iVar4;
  piVar3[1] = param_5;
  piVar3[2] = unaff_EBX;
  (**(code **)(*piVar1 + 0x74))(piVar1,param_5);
  if (((iVar4 != 0x49) && (iVar4 != 0x4b)) && (iVar4 != 0x4f)) {
    piVar3[3] = piVar3[3] + 1;
    piVar3[4] = 2;
    return piVar3;
  }
  piVar3[3] = piVar3[3] + 1;
  piVar3[4] = 6;
  return piVar3;
}

