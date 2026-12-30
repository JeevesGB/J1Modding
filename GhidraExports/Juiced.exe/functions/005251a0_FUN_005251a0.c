// FUN_005251a0 at 005251a0

undefined4 __fastcall
FUN_005251a0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX - 0xffcb;
  if (in_EAX < 0x10000) {
    uVar1 = in_EAX;
  }
  if (*(int *)(*(int *)(param_2 + 0xc) + uVar1 * 4) != 0) {
    if (0xffff < in_EAX) {
      in_EAX = in_EAX - 0xffcb;
    }
    (**(code **)(**(int **)(*(int *)(param_2 + 0xc) + in_EAX * 4) + 4))
              (param_3,param_4,param_5,param_1);
    if ((*(byte *)(*param_1 + *(int *)(*(int *)(*param_1 + 4) + 4) + 0xb) & 0x40) == 0) {
      return 1;
    }
    thunk_FUN_00419ca3();
  }
  return 0;
}

