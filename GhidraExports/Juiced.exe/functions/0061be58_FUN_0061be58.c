// FUN_0061be58 at 0061be58

undefined4 FUN_0061be58(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_4 != 0) && (param_3 == 0)) {
    return 0x8876086c;
  }
  iVar1 = FUN_0061af2a(param_2,1);
  if (iVar1 != 0) {
    iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x40) + *(int *)(param_1 + 0x344) +
            *(int *)(iVar1 + 0x18);
    if (((param_4 <= *(uint *)(iVar3 + 0x10)) && (*(uint *)(iVar3 + 0x10) != 0)) &&
       (*(int *)(iVar1 + 0x10) == -1)) {
      if (*(int *)(iVar3 + 4) == 2) {
        uVar2 = FUN_00619a90(iVar3,*(undefined4 *)(iVar1 + 0x1c),param_3,param_4);
        return uVar2;
      }
      if (*(int *)(iVar3 + 4) == 3) {
        uVar2 = FUN_006198b2(iVar3,*(undefined4 *)(iVar1 + 0x1c),param_3,param_4);
        return uVar2;
      }
    }
  }
  return 0x8876086c;
}

