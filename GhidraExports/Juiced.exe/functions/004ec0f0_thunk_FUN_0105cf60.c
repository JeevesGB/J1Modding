// thunk_FUN_0105cf60 at 004ec0f0

void thunk_FUN_0105cf60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_EBX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *unaff_EBX = *param_1;
  unaff_EBX[1] = param_1[1];
  unaff_EBX[2] = param_1[2];
  unaff_EBX[3] = param_1[3];
  unaff_EBX[4] = param_1[4];
  puVar2 = param_1 + 5;
  puVar3 = unaff_EBX + 5;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004e6960();
  puVar2 = param_1 + 0x2f;
  puVar3 = unaff_EBX + 0x2f;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  unaff_EBX[0x3c] = param_1[0x3c];
  unaff_EBX[0x3d] = param_1[0x3d];
  puVar2 = param_1 + 0x3e;
  puVar3 = unaff_EBX + 0x3e;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  unaff_EBX[0x4e] = param_1[0x4e];
  unaff_EBX[0x4f] = param_1[0x4f];
  unaff_EBX[0x50] = param_1[0x50];
  unaff_EBX[0x51] = param_1[0x51];
  unaff_EBX[0x52] = param_1[0x52];
  puVar2 = param_1 + 0x53;
  puVar3 = unaff_EBX + 0x53;
  for (iVar1 = 0x1c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x6f;
  puVar3 = unaff_EBX + 0x6f;
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

