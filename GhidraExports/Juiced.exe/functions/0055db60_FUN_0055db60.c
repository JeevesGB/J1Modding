// FUN_0055db60 at 0055db60

void __fastcall FUN_0055db60(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = param_2 - param_3 >> 6;
  if (0 < iVar1) {
    param_2 = param_2 - (int)in_EAX;
    do {
      in_EAX = in_EAX + -0x10;
      iVar1 = iVar1 + -1;
      puVar3 = (undefined4 *)(param_2 + (int)in_EAX);
      puVar4 = in_EAX;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    } while (iVar1 != 0);
  }
  return;
}

