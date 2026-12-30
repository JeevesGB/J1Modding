// thunk_FUN_0105c410 at 00447750

undefined4 __fastcall thunk_FUN_0105c410(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  
  piVar1 = (int *)(param_1 + in_EAX * 0x18);
  puVar2 = (undefined4 *)*piVar1;
  if (param_2 < piVar1[1] - (int)puVar2 >> 2) {
    return puVar2[param_2];
  }
  return *puVar2;
}

