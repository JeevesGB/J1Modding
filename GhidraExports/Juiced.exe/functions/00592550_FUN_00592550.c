// FUN_00592550 at 00592550

void FUN_00592550(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar2 = param_1 + 0x46d0;
  cVar1 = FUN_00596380(iVar2);
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x444c + unaff_ESI * 4) == 0) {
      FUN_00596b10("ERROR: trying to play a force on channel %d but no");
      FUN_00596b10("wheel/joystick opened.\n");
    }
    else if ((*(char *)(unaff_ESI + 0x2220 + param_1) == '\0') &&
            (*(int *)(param_1 + 0x4454 + unaff_ESI * 4) != 0)) {
      cVar1 = FUN_00596380(iVar2);
      if (cVar1 == '\0') {
        if (*(int *)(unaff_ESI * 0x20 + 0x46e4 + param_1) == 0) {
          iVar2 = FUN_00596e90(unaff_ESI,param_1 + 0x444c + unaff_ESI * 4,0x12,0xffffffff,0,10000,
                               0xffffffff,0,*(undefined4 *)(param_1 + 0x4454 + unaff_ESI * 4),0,4,1,
                               0,0,unaff_EDI,unaff_EDI,10000,10000,0,0,&DAT_006e84e4);
          if (-1 < iVar2) {
            *(int *)(param_1 + 20000 + unaff_ESI * 4) = unaff_EDI;
          }
          FUN_00596230(unaff_ESI);
          return;
        }
        if (*(int *)(param_1 + 20000 + unaff_ESI * 4) == unaff_EDI) {
          FUN_00596230(unaff_ESI);
          return;
        }
        iVar2 = FUN_00597060(iVar2,unaff_ESI,0x12,0xffffffff,0,10000,0xffffffff,0,0,4,1,0,0,
                             unaff_EDI,unaff_EDI,10000,10000,0,0);
        if (-1 < iVar2) {
          *(int *)(param_1 + 20000 + unaff_ESI * 4) = unaff_EDI;
        }
        FUN_00596230(unaff_ESI);
        return;
      }
      if (*(int *)(param_1 + 20000 + unaff_ESI * 4) != unaff_EDI) {
        iVar2 = FUN_00597060(iVar2,unaff_ESI,0x12,0xffffffff,0,10000,0xffffffff,0,0,4,1,0,0,
                             unaff_EDI,unaff_EDI,10000,10000,0,0);
        if (-1 < iVar2) {
          *(int *)(param_1 + 20000 + unaff_ESI * 4) = unaff_EDI;
          return;
        }
      }
    }
  }
  return;
}

