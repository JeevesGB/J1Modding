// FUN_0061a319 at 0061a319

void __fastcall FUN_0061a319(int param_1)

{
  int iVar1;
  
  while (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    FUN_0061a319();
    FUN_004eead0(iVar1);
  }
  while (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(iVar1 + 0x34) = 0;
    FUN_0061a319();
    FUN_004eead0(iVar1);
  }
  FUN_0061a1bc();
  return;
}

