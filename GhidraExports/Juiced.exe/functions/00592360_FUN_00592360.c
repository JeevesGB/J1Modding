// FUN_00592360 at 00592360

void FUN_00592360(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0x444c + in_EAX * 4) == 0) {
    FUN_00596b10("ERROR: trying to play a force on channel %d but no");
    FUN_00596b10("wheel/joystick opened.\n");
    return;
  }
  if ((*(char *)(in_EAX + 0x2220 + unaff_ESI) == '\0') &&
     (*(int *)(unaff_ESI + 0x4454 + in_EAX * 4) != 0)) {
    cVar1 = FUN_00596380(unaff_ESI + 0x4720);
    if (cVar1 == '\0') {
      if (*(int *)(in_EAX * 0x20 + 0x4730 + unaff_ESI) == 0) {
        iVar2 = FUN_005971e0(in_EAX,unaff_ESI + 0x444c + in_EAX * 4,0x12,0xffffffff,0,10000,
                             0xffffffff,0,*(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0,
                             unaff_EDI,0,0,0,0,0,&DAT_006e8554);
      }
      else {
        if (*(int *)(unaff_ESI + 0x4e10 + in_EAX * 8) == unaff_EDI) {
          FUN_00596230(in_EAX);
          return;
        }
        iVar2 = FUN_00597360(0x12,0xffffffff,0,10000,0xffffffff,0,
                             *(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0);
      }
      if (-1 < iVar2) {
        *(int *)(unaff_ESI + 0x4e10 + in_EAX * 8) = unaff_EDI;
      }
      FUN_00596230(in_EAX);
      return;
    }
    if ((*(int *)(unaff_ESI + 0x4e10 + in_EAX * 8) != unaff_EDI) &&
       (iVar2 = FUN_00597360(0x12,0xffffffff,0,10000,0xffffffff,0,
                             *(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0), -1 < iVar2))
    {
      *(int *)(unaff_ESI + 0x4e10 + in_EAX * 8) = unaff_EDI;
      return;
    }
  }
  return;
}

