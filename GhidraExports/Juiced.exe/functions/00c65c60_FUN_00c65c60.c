// FUN_00c65c60 at 00c65c60

undefined4 __fastcall FUN_00c65c60(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(param_1 + 0x18);
  }
  return uVar1;
}

