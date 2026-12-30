// FUN_0057fc80 at 0057fc80

void __fastcall FUN_0057fc80(int param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*in_EAX + 0x440);
  iVar3 = 0;
  if (iVar1 != 0) {
    while (iVar2 = iVar1, iVar2 != param_1) {
      iVar1 = *(int *)(iVar2 + 0x20);
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 0x20) == 0) {
        return;
      }
    }
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x440) = *(undefined4 *)(iVar2 + 0x20);
      FUN_0057fc10();
      return;
    }
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    FUN_0057fc10();
  }
  return;
}

