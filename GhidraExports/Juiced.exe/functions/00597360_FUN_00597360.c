// FUN_00597360 at 00597360

undefined4 __fastcall FUN_00597360(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined4 uVar1;
  int unaff_EBX;
  
  if (*(int *)(param_2 + 0x10 + (in_EAX + unaff_EBX * 8) * 4) != 0) {
    uVar1 = FUN_0041d0fc();
    return uVar1;
  }
  return 0;
}

