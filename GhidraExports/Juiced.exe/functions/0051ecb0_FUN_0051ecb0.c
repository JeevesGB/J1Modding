// FUN_0051ecb0 at 0051ecb0

void __fastcall FUN_0051ecb0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + -0x2c) = &PTR_LAB_006f743c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_006f7438;
  piVar3 = &DAT_0075e144;
  iVar2 = DAT_0075e144;
  do {
    if (iVar2 == 0) {
LAB_0051ecee:
      FUN_0051ea90(DAT_0075e0ec,0);
      FUN_0051ef10();
      return;
    }
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)(param_1 + -0x2c)) {
      *piVar3 = *(int *)(param_1 + -4);
      goto LAB_0051ecee;
    }
    iVar2 = puVar1[10];
    piVar3 = puVar1 + 10;
  } while( true );
}

