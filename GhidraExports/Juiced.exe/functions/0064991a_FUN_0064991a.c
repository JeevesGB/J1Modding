// FUN_0064991a at 0064991a

void __fastcall FUN_0064991a(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = puVar2[4];
    if (((puVar2[2] & 8) != 0) || ((puVar2[2] & 1) == 0)) {
      FUN_004eead0(*puVar2);
    }
    FUN_004eead0(puVar2);
    iVar1 = *(int *)(param_1 + 8);
  }
  return;
}

