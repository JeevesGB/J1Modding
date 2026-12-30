// FUN_0049af60 at 0049af60

float10 __fastcall FUN_0049af60(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = **(int **)(*(int *)(in_EAX + 0x150) + param_2 * 4);
  if ((*(int *)(*(int *)(iVar1 + 0x78) + 0x40) == 1) &&
     (((*(int *)(iVar1 + 0x80) == 0 ||
       (*(int *)(*(int *)(iVar1 + 0x78) + 0x44) < *(int *)(iVar1 + 0x80))) ||
      (*(int *)(iVar1 + 0xfc) == 0)))) {
    return (float10)0.0;
  }
  return (float10)*(float *)(iVar1 + 0x90);
}

