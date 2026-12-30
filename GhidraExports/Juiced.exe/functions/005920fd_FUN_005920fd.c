// FUN_005920fd at 005920fd

void FUN_005920fd(void)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  cVar1 = FUN_00596380(unaff_EBX);
  if (cVar1 == '\0') {
    if (*(int *)(unaff_EDI + 0x444c + unaff_ESI * 4) == 0) {
      FUN_00596b10("ERROR: trying to play a force on channel %d but no");
      FUN_00596b10("wheel/joystick opened.\n");
    }
    else if ((*(char *)(unaff_ESI + 0x2220 + unaff_EDI) == '\0') &&
            (*(int *)(unaff_EDI + 0x4454 + unaff_ESI * 4) != 0)) {
      cVar1 = FUN_00596380(unaff_EBX);
      if (cVar1 == '\0') {
        if (*(int *)((unaff_ESI + 0x237) * 0x20 + unaff_EDI) == 0) {
          iVar2 = FUN_00596e90(unaff_ESI,unaff_EDI + 0x444c + unaff_ESI * 4,0x12,0xffffffff,0,10000,
                               0xffffffff,0,*(undefined4 *)(unaff_EDI + 0x4454 + unaff_ESI * 4),0,4,
                               1,1,in_stack_00000010,unaff_EBP,unaff_EBP,in_stack_00000014,
                               in_stack_00000014,0,0,&DAT_006e84f4);
          if (-1 < iVar2) {
            iVar2 = unaff_EDI + unaff_ESI * 0xc;
            *(undefined4 *)(iVar2 + 0x4df8) = in_stack_00000010;
            *(undefined4 *)(iVar2 + 0x4dfc) = in_stack_00000014;
            *(undefined4 *)(unaff_EDI + (unaff_ESI * 3 + 0x1380) * 4) = unaff_EBP;
          }
        }
        else {
          cVar1 = FUN_00592320(in_stack_00000010,in_stack_00000014,unaff_EBP);
          if (cVar1 == '\0') {
            iVar2 = FUN_00597060(unaff_EBX,unaff_ESI,0x12,0xffffffff,0,10000,0xffffffff,0,0,4,1,1,
                                 in_stack_00000010,unaff_EBP,unaff_EBP,in_stack_00000014,
                                 in_stack_00000014,0,0);
            if (-1 < iVar2) {
              iVar2 = unaff_EDI + unaff_ESI * 0xc;
              *(undefined4 *)(iVar2 + 0x4df8) = in_stack_00000010;
              *(undefined4 *)(iVar2 + 0x4dfc) = in_stack_00000014;
              *(undefined4 *)(unaff_EDI + (unaff_ESI * 3 + 0x1380) * 4) = unaff_EBP;
            }
            FUN_00596230(unaff_ESI);
            return;
          }
        }
        FUN_00596230(unaff_ESI);
        return;
      }
      cVar1 = FUN_00592320(in_stack_00000010,in_stack_00000014,unaff_EBP);
      if (cVar1 == '\0') {
        iVar2 = FUN_00597060(unaff_EBX,unaff_ESI,0x12,0xffffffff,0,10000,0xffffffff,0,0,4,1,1,
                             in_stack_00000010,unaff_EBP,unaff_EBP,in_stack_00000014,
                             in_stack_00000014,0,0);
        if (-1 < iVar2) {
          iVar2 = unaff_EDI + unaff_ESI * 0xc;
          *(undefined4 *)(iVar2 + 0x4df8) = in_stack_00000010;
          *(undefined4 *)(iVar2 + 0x4dfc) = in_stack_00000014;
          *(undefined4 *)(unaff_EDI + (unaff_ESI * 3 + 0x1380) * 4) = unaff_EBP;
          return;
        }
      }
    }
  }
  return;
}

