// thunk_FUN_01057d70 at 00447720

int __fastcall thunk_FUN_01057d70(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  
  piVar1 = (int *)(param_1 + in_EAX * 0x18);
  piVar2 = (int *)*piVar1;
  if (param_2 < piVar1[1] - (int)piVar2 >> 2) {
    return (int)*(char *)(piVar2[param_2] + 0x2b);
  }
  return (int)*(char *)(*piVar2 + 0x2b);
}

