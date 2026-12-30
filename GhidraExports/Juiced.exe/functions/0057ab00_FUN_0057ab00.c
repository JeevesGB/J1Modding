// FUN_0057ab00 at 0057ab00

bool FUN_0057ab00(undefined4 *param_1)

{
  int *in_EAX;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  
  if (*(int *)(*in_EAX + 0x100) == 0) {
    return true;
  }
  FUN_0057abc0();
  puVar1 = _malloc(0xf0);
  *(undefined4 **)(unaff_EBX + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar3 = 0x3c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    uVar2 = FUN_0056dfb0();
    **(undefined4 **)(unaff_EBX + 0xc) = uVar2;
    uVar2 = FUN_0056dfb0();
    *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + 4) = uVar2;
    uVar2 = FUN_0056dfb0();
    *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + 8) = uVar2;
    uVar2 = FUN_0056dfb0();
    *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + 0xc) = uVar2;
    uVar2 = FUN_0056dfb0();
    *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + 0x10) = uVar2;
    uVar2 = FUN_0056dfb0();
    *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + 0x14) = uVar2;
    uVar2 = FUN_0056dfb0();
    *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + 200) = uVar2;
  }
  return *(int *)(unaff_EBX + 0xc) != 0;
}

