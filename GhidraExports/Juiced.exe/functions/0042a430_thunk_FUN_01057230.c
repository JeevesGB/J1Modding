// thunk_FUN_01057230 at 0042a430

/* WARNING: Removing unreachable block (ram,0x01057280) */

void thunk_FUN_01057230(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006ee41c;
  uVar2 = 0;
  if ((int)(unaff_ESI[3] - unaff_ESI[2]) >> 2 != 0) {
    do {
      iVar1 = *(int *)(unaff_ESI[2] + uVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((int)(unaff_ESI[3] - unaff_ESI[2]) >> 2));
  }
  unaff_ESI[3] = unaff_ESI[2];
  if (unaff_ESI[2] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

