// FUN_00592d80 at 00592d80

void FUN_00592d80(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x444c + in_EAX * 4) == 0) {
    FUN_00596b10("ERROR: trying to play a force on channel %d but no");
    FUN_00596b10("wheel/joystick opened.\n");
    return;
  }
  if ((*(char *)(in_EAX + 0x2220 + unaff_ESI) == '\0') &&
     (*(int *)(unaff_ESI + 0x4454 + in_EAX * 4) != 0)) {
    cVar1 = FUN_00596380(unaff_ESI + 0x4770);
    if (cVar1 == '\0') {
      if (*(int *)(in_EAX * 0x20 + 0x4788 + unaff_ESI) == 0) {
        iVar2 = FUN_00596b70(in_EAX,unaff_ESI + 0x444c + in_EAX * 4,0x12,0xffffffff,0,10000,
                             0xffffffff,0,*(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0,
                             param_1,0,0,100000,0,0,0,0,0,&DAT_006e8544);
      }
      else {
        if (*(int *)(unaff_ESI + 0x4e48 + in_EAX * 4) == param_1) {
          FUN_00596230(in_EAX);
          return;
        }
        iVar2 = FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,
                             *(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0,param_1,0,0,
                             100000,0,0,0,0,0);
      }
      if (-1 < iVar2) {
        *(int *)(unaff_ESI + 0x4e48 + in_EAX * 4) = param_1;
      }
      FUN_00596230(in_EAX);
    }
    else if ((*(int *)(unaff_ESI + 0x4e48 + in_EAX * 4) != param_1) &&
            (iVar2 = FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,
                                  *(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0,param_1,0
                                  ,0,100000,0,0,0,0,0), -1 < iVar2)) {
      *(int *)(unaff_ESI + 0x4e48 + in_EAX * 4) = param_1;
      return;
    }
  }
  return;
}

