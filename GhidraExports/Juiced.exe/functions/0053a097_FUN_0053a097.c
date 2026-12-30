// FUN_0053a097 at 0053a097

/* WARNING: Removing unreachable block (ram,0x0053a0f5) */

void FUN_0053a097(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  iVar2 = *(int *)(*(int *)(unaff_EBX + 200) + 0x88);
  if (((iVar2 != 0) &&
      (((*(float *)(iVar2 + 0x28) <= *(float *)(param_2 + 4) ||
        (*(float *)(iVar2 + 0x28) <= *(float *)(param_2 + 0x14))) ||
       (*(float *)(iVar2 + 0x28) <= *(float *)(param_2 + 0x24))))) && (*(int *)(iVar2 + 0x20) != 0))
  {
    *(undefined4 *)(unaff_EBX + 0xa8) = *(undefined4 *)(unaff_EBX + 0xa4);
    FUN_00539de0(0,param_2);
    iVar3 = *(int *)(unaff_ESI + 0x884);
    uVar4 = 0;
    if (*(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa4) >> 2 != 0) {
      do {
        pbVar1 = (byte *)(*(int *)(iVar2 + 0x14) + 3 +
                         *(int *)(*(int *)(iVar3 + 0xa4) + uVar4 * 4) * 0x1c);
        *pbVar1 = *pbVar1 & 0x7f;
        iVar3 = *(int *)(unaff_ESI + 0x884);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa4) >> 2));
    }
  }
  return;
}

