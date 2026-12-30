// FUN_0055fee0 at 0055fee0

void __fastcall FUN_0055fee0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 8);
  uVar3 = 0;
  if (piVar4[6] - piVar4[5] >> 2 != 0) {
    do {
      if (uVar3 < (uint)(piVar4[6] - piVar4[5] >> 2)) {
        (**(code **)(*piVar4 + 0x2c))(*(undefined4 *)(piVar4[5] + uVar3 * 4));
        iVar1 = *(int *)(piVar4[5] + uVar3 * 4);
      }
      else {
        iVar1 = -1;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x130) + iVar1 * 0x24;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      piVar4 = *(int **)(param_1 + 8);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(piVar4[6] - piVar4[5] >> 2));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
      if (iVar1 == -1) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x24) + iVar1 * 0x3c;
      }
      if (*(int *)(iVar2 + 0x24) != 0) {
        if (iVar1 == -1) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x24) + iVar1 * 0x3c;
        }
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
        iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
        if (iVar1 == -1) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 0x24) + iVar1 * 0x3c;
        }
        if (9 < *(uint *)(iVar2 + 0x28)) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
          if (iVar1 != -1) {
            *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 * 0x3c + 0x24) = 0;
            FUN_0055fb60(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar3 * 4));
            return;
          }
          uRam00000024 = 0;
          FUN_0055fb60(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar3 * 4));
          return;
        }
      }
      if (iVar1 == -1) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x24) + iVar1 * 0x3c;
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        if (iVar1 == -1) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x24) + iVar1 * 0x3c;
        }
        *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + 1;
        iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
        if (iVar1 == -1) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 0x24) + iVar1 * 0x3c;
        }
        if (9 < *(uint *)(iVar2 + 0x34)) {
          if (iVar1 == -1) {
            iVar1 = 0;
          }
          else {
            iVar1 = *(int *)(param_1 + 0x24) + iVar1 * 0x3c;
          }
          *(undefined4 *)(iVar1 + 0x30) = 0;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2));
    return;
  }
  return;
}

