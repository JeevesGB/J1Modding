// FUN_00592f70 at 00592f70

void FUN_00592f70(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar2 = unaff_EDI + 0x46d0;
  cVar1 = FUN_00596380(iVar2);
  if (cVar1 != '\0') {
    if (*(int *)(unaff_EDI + 0x4454 + unaff_ESI * 4) != 0) {
      FUN_00591dd0(unaff_ESI,2);
    }
    *(undefined1 *)(unaff_EDI + 0x46d1 + unaff_ESI * 8) = 0;
    *(undefined1 *)(unaff_ESI + 0x4810 + unaff_EDI) = 1;
  }
  cVar1 = FUN_00596380(iVar2);
  if (cVar1 != '\0') {
    if (*(int *)(unaff_EDI + 0x4454 + unaff_ESI * 4) != 0) {
      FUN_00591dd0(unaff_ESI,0);
    }
    *(undefined1 *)(unaff_EDI + 0x46d0 + unaff_ESI * 8) = 0;
    *(undefined1 *)(unaff_ESI + 0x4812 + unaff_EDI) = 1;
  }
  if (*(int *)(unaff_EDI + 0x444c + unaff_ESI * 4) == 0) {
    FUN_00596b10("ERROR: trying to play a force on channel %d but no");
    FUN_00596b10("wheel/joystick opened.\n");
  }
  else if ((*(char *)(unaff_ESI + 0x2220 + unaff_EDI) == '\0') &&
          (*(int *)(unaff_EDI + 0x4454 + unaff_ESI * 4) != 0)) {
    cVar1 = FUN_00596380(iVar2);
    if (cVar1 == '\0') {
      if (*(int *)(unaff_ESI * 0x20 + 0x46e8 + unaff_EDI) == 0) {
        iVar2 = FUN_00596e90(unaff_ESI,unaff_EDI + 0x444c + unaff_ESI * 4,0x12,0xffffffff,0,10000,
                             0xffffffff,0,*(undefined4 *)(unaff_EDI + 0x4454 + unaff_ESI * 4),0,4,1,
                             0,0,-param_1,-param_1,10000,10000,0,0,&DAT_006e84e4);
        if (-1 < iVar2) {
          *(int *)(unaff_EDI + 0x4e50 + unaff_ESI * 4) = param_1;
        }
      }
      else if (*(int *)(unaff_EDI + 0x4e50 + unaff_ESI * 4) != param_1) {
        iVar2 = FUN_00597060(iVar2,unaff_ESI,0x12,0xffffffff,0,10000,0xffffffff,0,0,4,1,0,0,-param_1
                             ,-param_1,10000,10000,0,0);
        if (-1 < iVar2) {
          *(int *)(unaff_EDI + 0x4e50 + unaff_ESI * 4) = param_1;
        }
        FUN_00596230(unaff_ESI);
        return;
      }
      FUN_00596230(unaff_ESI);
      return;
    }
    if (*(int *)(unaff_EDI + 0x4e50 + unaff_ESI * 4) != param_1) {
      iVar2 = FUN_00597060(iVar2,unaff_ESI,0x12,0xffffffff,0,10000,0xffffffff,0,0,4,1,0,0,-param_1,
                           -param_1,10000,10000,0,0);
      if (-1 < iVar2) {
        *(int *)(unaff_EDI + 0x4e50 + unaff_ESI * 4) = param_1;
        return;
      }
    }
  }
  return;
}

