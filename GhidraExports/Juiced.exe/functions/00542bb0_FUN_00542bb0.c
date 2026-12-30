// FUN_00542bb0 at 00542bb0

void __fastcall FUN_00542bb0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = in_EAX;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 8;
  puVar3 = in_EAX + 8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x18;
  puVar3 = in_EAX + 0x18;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_EAX[0x28] = param_2[0x28];
  in_EAX[0x29] = param_2[0x29];
  in_EAX[0x2a] = param_2[0x2a];
  in_EAX[0x2b] = param_2[0x2b];
  in_EAX[0x2c] = param_2[0x2c];
  in_EAX[0x2d] = param_2[0x2d];
  in_EAX[0x2e] = param_2[0x2e];
  in_EAX[0x2f] = param_2[0x2f];
  in_EAX[0x30] = param_2[0x30];
  in_EAX[0x31] = param_2[0x31];
  return;
}

