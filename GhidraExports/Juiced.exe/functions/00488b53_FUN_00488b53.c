// FUN_00488b53 at 00488b53

void FUN_00488b53(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  *(int *)(unaff_ESI + 0x4fc) = unaff_EDI;
  *(int *)(unaff_ESI + 0x500) = unaff_EDI;
  *(int *)(unaff_ESI + 0x504) = unaff_EDI;
  FUN_004872e0();
  FUN_004893a0();
  FUN_00488510();
  FUN_004879c0();
  iVar3 = *(int *)(unaff_ESI + 0x430);
  if (iVar3 != unaff_EDI) {
    fVar1 = *(float *)(**(int **)(iVar3 + 0x8c) + 0x18);
    fVar2 = (float)(*(int **)(iVar3 + 0x8c))[0x16];
    iVar3 = *(int *)(iVar3 + 0xc);
    *(int *)(iVar3 + 0x10) = unaff_EDI;
    *(int *)(iVar3 + 0x30) = unaff_EDI;
    *(float *)(iVar3 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  FUN_004878e0();
  FUN_00487260();
  FUN_00486ef0();
  FUN_004887b0();
  FUN_00487c50();
  if (*(int *)(unaff_ESI + 0x494) != unaff_EDI) {
    if ((*(int *)(unaff_ESI + 8) == 1) &&
       (*(int *)(*(int *)(unaff_ESI + 0x494) + 0xb8) != unaff_EDI)) {
      FUN_00486d50();
    }
    if (*(int *)(unaff_ESI + 0x4d4) != unaff_EDI) {
      FUN_00419fa0();
    }
  }
  return;
}

