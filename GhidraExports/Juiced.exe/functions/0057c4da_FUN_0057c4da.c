// FUN_0057c4da at 0057c4da

void __fastcall FUN_0057c4da(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (*(int *)(iVar3 + 8) == 0) {
    uVar2 = FUN_0057df70(0xc,500,4,&LAB_00569cb0,&LAB_0056df60,FUN_00569cd0);
    *(undefined4 *)(iVar3 + 8) = uVar2;
  }
  iVar3 = FUN_0057e1a0(&stack0x00000000);
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00569cf0(&stack0x00000000);
      FUN_0057e120();
    }
  }
  return;
}

