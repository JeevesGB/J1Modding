// FUN_0055db90 at 0055db90

void __fastcall FUN_0055db90(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (in_EAX != param_2) {
    puVar1 = in_EAX + 0x10;
    puVar3 = unaff_EBX;
    puVar4 = in_EAX;
    for (iVar2 = 0x10; in_EAX = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

