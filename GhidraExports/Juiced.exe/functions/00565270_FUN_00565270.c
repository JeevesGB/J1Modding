// FUN_00565270 at 00565270

void FUN_00565270(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  int *piVar5;
  
  iVar2 = *(int *)(unaff_ESI + 0x280) - *(int *)(unaff_ESI + 0x27c);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x188 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + 0x48 + *(int *)(unaff_ESI + 0x27c)) == param_1) {
        uVar1 = 0;
        *(undefined4 *)(iVar3 + 0x48 + *(int *)(unaff_ESI + 0x27c)) = 0;
        if (*(uint *)(unaff_ESI + 0x20) != 0) {
          piVar5 = (int *)(unaff_ESI + 0x24);
          do {
            if (*piVar5 == *(int *)(iVar3 + *(int *)(unaff_ESI + 0x27c))) {
              iVar2 = uVar1 * 0x20 + 0x24 + unaff_ESI;
              if (iVar2 != 0) {
                *(undefined4 *)(iVar2 + 8) = 0;
                if (*(code **)(unaff_ESI + 0xc) != (code *)0x0) {
                  (**(code **)(unaff_ESI + 0xc))(3,*(undefined4 *)(unaff_ESI + 0x10));
                }
              }
              break;
            }
            uVar1 = uVar1 + 1;
            piVar5 = piVar5 + 8;
          } while (uVar1 < *(uint *)(unaff_ESI + 0x20));
        }
      }
      if (*(int *)(iVar3 + 0x90 + *(int *)(unaff_ESI + 0x27c)) == param_1) {
        *(undefined4 *)(iVar3 + 0x90 + *(int *)(unaff_ESI + 0x27c)) = 0;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x188;
    } while (uVar4 < (uint)((*(int *)(unaff_ESI + 0x280) - *(int *)(unaff_ESI + 0x27c)) / 0x188));
  }
  return;
}

