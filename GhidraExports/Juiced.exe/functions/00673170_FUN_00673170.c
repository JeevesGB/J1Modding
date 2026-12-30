// FUN_00673170 at 00673170

undefined4 __fastcall FUN_00673170(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((*(int *)(param_2 + 0x4c) == 0) && (*(int *)(param_2 + 0x130) == 0)) &&
      (*(int *)(param_2 + 0x28) == 3)) &&
     (((*(int *)(param_2 + 0x24) == 3 && (*(int *)(param_2 + 0x2c) == 2)) &&
      (*(int *)(param_2 + 0x78) == 3)))) {
    iVar1 = *(int *)(param_2 + 0xdc);
    if (((*(int *)(iVar1 + 8) != 2) || (uVar3 = 1, *(int *)(iVar1 + 0x5c) != 1)) ||
       (((*(int *)(iVar1 + 0xb0) != 1 ||
         ((((2 < *(int *)(iVar1 + 0xc) || (*(int *)(iVar1 + 0x60) != 1)) ||
           (*(int *)(iVar1 + 0xb4) != 1)) ||
          ((iVar2 = *(int *)(param_2 + 0x140), *(int *)(iVar1 + 0x24) != iVar2 ||
           (*(int *)(iVar1 + 0x78) != iVar2)))))) || (*(int *)(iVar1 + 0xcc) != iVar2)))) {
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}

