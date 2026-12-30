// FUN_00592950 at 00592950

void __fastcall FUN_00592950(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  int local_c;
  ushort local_8;
  
  __ftime(&local_c);
  iVar2 = *(int *)(unaff_ESI + 0x4dc8 + param_1 * 4);
  if (((local_c == iVar2) &&
      ((int)((uint)local_8 - *(int *)(unaff_ESI + 0x4dd0 + param_1 * 4)) < 0x97)) ||
     ((local_c - iVar2 == 1 &&
      ((int)(((uint)local_8 - *(int *)(unaff_ESI + 0x4dd0 + param_1 * 4)) + 1000) < 0x97)))) {
    in_EAX = in_EAX + *(int *)(unaff_ESI + 0x4de8 + param_1 * 4);
  }
  *(int *)(unaff_ESI + 0x4dc8 + param_1 * 4) = local_c;
  *(uint *)(unaff_ESI + 0x4dd0 + param_1 * 4) = (uint)local_8;
  *(int *)(unaff_ESI + 0x4de8 + param_1 * 4) = in_EAX;
  if (*(int *)(unaff_ESI + 0x444c + param_1 * 4) == 0) {
    FUN_00596b10("ERROR: trying to play a force on channel %d but no");
    FUN_00596b10("wheel/joystick opened.\n",param_1);
  }
  else if (*(int *)(unaff_ESI + 0x4454 + param_1 * 4) != 0) {
    cVar1 = FUN_00596380(unaff_ESI + 0x4770);
    if (cVar1 == '\0') {
      if (*(int *)((param_1 + 0x23c) * 0x20 + unaff_ESI) == 0) {
        iVar2 = FUN_00596b70(param_1,unaff_ESI + 0x444c + param_1 * 4,0x12,150000,0,10000,0xffffffff
                             ,0,*(undefined4 *)(unaff_ESI + 0x4454 + param_1 * 4),0,4,1,0,in_EAX,0,0
                             ,75000,0,0,0,0,19999,&DAT_006e8544);
        if (-1 < iVar2) {
          *(int *)(unaff_ESI + 0x4e38 + param_1 * 4) = in_EAX;
        }
      }
      else if (*(int *)(unaff_ESI + 0x4e38 + param_1 * 4) != in_EAX) {
        iVar2 = FUN_00596d20(0x12,150000,0,10000,0xffffffff,0,
                             *(undefined4 *)(unaff_ESI + 0x4454 + param_1 * 4),0,4,1,0,in_EAX,0,0,
                             75000,0,0,0,0,19999);
        if (-1 < iVar2) {
          *(int *)(unaff_ESI + 0x4e38 + param_1 * 4) = in_EAX;
        }
        FUN_00596230(param_1);
        return;
      }
      FUN_00596230(param_1);
      return;
    }
    if (*(int *)(unaff_ESI + 0x4e38 + param_1 * 4) == in_EAX) {
      FUN_00596230(param_1);
      return;
    }
    iVar2 = FUN_00596d20(0x12,150000,0,10000,0xffffffff,0,
                         *(undefined4 *)(unaff_ESI + 0x4454 + param_1 * 4),0,4,1,0,in_EAX,0,0,75000,
                         0,0,0,0,19999);
    if (-1 < iVar2) {
      *(int *)(unaff_ESI + 0x4e38 + param_1 * 4) = in_EAX;
    }
    FUN_00596230(param_1);
    return;
  }
  return;
}

