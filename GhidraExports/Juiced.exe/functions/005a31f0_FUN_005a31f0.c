// FUN_005a31f0 at 005a31f0

void FUN_005a31f0(undefined4 param_1)

{
  int iVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  undefined4 local_44 [16];
  undefined4 *local_4;
  
  puVar2 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_4 = local_44;
  iVar1 = thunk_FUN_01061380(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_ESI + 0x48) = *local_4;
    *(undefined4 *)(unaff_ESI + 0x4c) = local_4[1];
    *(undefined4 *)(unaff_ESI + 0x50) = local_4[2];
    *(undefined4 *)(unaff_ESI + 0x54) = local_4[3];
    *(undefined4 *)(unaff_ESI + 0x58) = local_4[4];
    *(undefined4 *)(unaff_ESI + 0x5c) = local_4[5];
    *(undefined4 *)(unaff_ESI + 0x60) = local_4[6];
    if (*(int *)(unaff_ESI + 100) != 0) {
      *(undefined4 *)(unaff_ESI + 0x48) = 1;
      *(undefined4 *)(unaff_ESI + 0x10) = 0x40;
      *(undefined4 *)(unaff_ESI + 0x4c) = 0;
      *(undefined4 *)(unaff_ESI + 0x44) = 0;
      *(undefined4 *)(unaff_ESI + 0x38) = 0;
      *(undefined4 *)(unaff_ESI + 0x34) = 0;
      *(undefined4 *)(unaff_ESI + 0x54) = 0;
      *(undefined4 *)(unaff_ESI + 0x58) = 0;
      *(undefined4 *)(unaff_ESI + 0x5c) = 0;
    }
  }
  return;
}

