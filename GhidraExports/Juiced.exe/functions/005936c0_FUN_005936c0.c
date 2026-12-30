// FUN_005936c0 at 005936c0

void __fastcall FUN_005936c0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_EAX;
  
  if (*(int *)(param_1 + 0x444c + in_EAX * 4) == 0) {
    FUN_00596b10("ERROR: trying to play a force on channel %d but no");
    FUN_00596b10("wheel/joystick opened.\n");
  }
  else if ((*(char *)(in_EAX + 0x2220 + param_1) == '\0') &&
          (*(int *)(param_1 + 0x4454 + in_EAX * 4) != 0)) {
    iVar1 = param_1 + 0x46d0;
    *(undefined1 *)(in_EAX + 0x2220 + param_1) = 1;
    cVar3 = FUN_00596380(iVar1);
    if (cVar3 != '\0') {
      if (*(int *)(param_1 + 0x4454 + in_EAX * 4) != 0) {
        cVar3 = FUN_00596380(iVar1);
        if (cVar3 != '\0') {
          FUN_005962a0(in_EAX);
        }
      }
      *(undefined1 *)(param_1 + 0x4814 + in_EAX * 10) = 1;
    }
    cVar3 = FUN_00596380(param_1 + 0x4720);
    if (cVar3 != '\0') {
      FUN_00592510();
      *(undefined1 *)(param_1 + 0x4815 + in_EAX * 10) = 1;
    }
    cVar3 = FUN_00596380(iVar1);
    if (cVar3 != '\0') {
      if (*(int *)(param_1 + 0x4454 + in_EAX * 4) != 0) {
        cVar3 = FUN_00596380(iVar1);
        if (cVar3 != '\0') {
          FUN_005962a0(in_EAX);
        }
      }
      *(undefined1 *)(param_1 + 0x4816 + in_EAX * 10) = 1;
    }
    iVar2 = param_1 + 0x4770;
    cVar3 = FUN_00596380(iVar2);
    if (cVar3 != '\0') {
      FUN_00592d40();
      *(undefined1 *)(param_1 + 0x4819 + in_EAX * 10) = 1;
    }
    cVar3 = FUN_00596380(iVar2);
    if (cVar3 != '\0') {
      FUN_00592f30();
      *(undefined1 *)(param_1 + 0x481a + in_EAX * 10) = 1;
    }
    cVar3 = FUN_00596380(iVar1);
    if (cVar3 != '\0') {
      FUN_005931a0(param_1);
      *(undefined1 *)(param_1 + 0x481b + in_EAX * 10) = 1;
    }
    cVar3 = FUN_00596380(iVar2);
    if (cVar3 != '\0') {
      thunk_FUN_0040ae35();
      *(undefined1 *)(param_1 + (in_EAX * 5 + 0x240e) * 2) = 1;
      return;
    }
  }
  return;
}

