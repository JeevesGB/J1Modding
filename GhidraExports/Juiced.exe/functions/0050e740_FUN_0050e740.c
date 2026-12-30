// FUN_0050e740 at 0050e740

void __fastcall FUN_0050e740(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0xc4) = local_4;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  uVar4 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    do {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x60) + iVar3);
      for (iVar2 = 0x26; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      iVar2 = _rand();
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      uVar4 = uVar4 + 1;
      *(float *)(*(int *)(param_1 + 0x60) + 0x10 + iVar3) = fVar1 * 3.051851e-05;
      *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x28 + iVar3) = 0xffffffff;
      iVar3 = iVar3 + 0x98;
    } while (uVar4 < *(uint *)(param_1 + 100));
  }
  return;
}

