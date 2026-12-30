// FUN_004bf150 at 004bf150

void __fastcall FUN_004bf150(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + param_1 * 100;
  iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x38) + 0x494) + 0x164);
  if ((((iVar2 != 0) && (ABS(*(float *)(iVar2 + 0x14) * 0.01) < 10.0)) &&
      (*(int *)(iVar2 + 0x24) != 0)) && (*(int *)(iVar1 + 0x58) == 0)) {
    thunk_FUN_01068f90(2);
    *(undefined4 *)(iVar1 + 0x6c) = 0x41200000;
  }
  return;
}

