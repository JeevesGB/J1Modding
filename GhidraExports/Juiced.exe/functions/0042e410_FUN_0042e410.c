// FUN_0042e410 at 0042e410

void __fastcall FUN_0042e410(int param_1)

{
  short sVar1;
  short *in_EAX;
  
  sVar1 = *in_EAX;
  while( true ) {
    if (sVar1 == 0) {
      return;
    }
    sVar1 = *in_EAX;
    if (*(int *)(param_1 + 4) + 2 == *(int *)(param_1 + 0xc)) break;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2) = 0;
    **(short **)(param_1 + 4) = sVar1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 2;
    in_EAX = in_EAX + 1;
    sVar1 = *in_EAX;
  }
  FUN_0042085e();
  return;
}

