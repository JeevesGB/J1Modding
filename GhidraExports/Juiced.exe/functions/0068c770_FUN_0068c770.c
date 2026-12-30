// FUN_0068c770 at 0068c770

int __fastcall FUN_0068c770(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_0068c1c1(param_1 + 0x50,param_1 + 0x4c);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      *(uint *)(*(int *)(param_1 + 0x30) + uVar1 * 4) = uVar1;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x3c) + uVar1 * 4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  FUN_0064b9a3(FUN_0068c134,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x38),param_1)
  ;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      iVar2 = FUN_0068c2de(*(undefined4 *)(*(int *)(param_1 + 0x30) + uVar1 * 4));
      if (iVar2 < 0) {
        return iVar2;
      }
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  return 1;
}

