// FUN_00c30180 at 00c30180

undefined4 __fastcall FUN_00c30180(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x804) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x804) + 4);
  }
  return uVar1;
}

