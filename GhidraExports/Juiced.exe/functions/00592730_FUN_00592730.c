// FUN_00592730 at 00592730

void FUN_00592730(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  int local_c;
  ushort local_8;
  
  __ftime(&local_c);
  iVar2 = *(int *)(unaff_ESI + 0x4dd8 + in_EAX * 4);
  if (((local_c == iVar2) &&
      ((int)((uint)local_8 - *(int *)(unaff_ESI + 0x4de0 + in_EAX * 4)) < 0x97)) ||
     ((local_c - iVar2 == 1 &&
      ((int)(((uint)local_8 - *(int *)(unaff_ESI + 0x4de0 + in_EAX * 4)) + 1000) < 0x97)))) {
    param_1 = param_1 + *(int *)(unaff_ESI + 0x4df0 + in_EAX * 4);
  }
  *(int *)(unaff_ESI + 0x4dd8 + in_EAX * 4) = local_c;
  *(uint *)(unaff_ESI + 0x4de0 + in_EAX * 4) = (uint)local_8;
  *(int *)(unaff_ESI + 0x4df0 + in_EAX * 4) = param_1;
  if (*(int *)(unaff_ESI + 0x444c + in_EAX * 4) == 0) {
    FUN_00596b10("ERROR: trying to play a force on channel %d but no");
    FUN_00596b10("wheel/joystick opened.\n");
    return;
  }
  if (*(int *)(unaff_ESI + 0x4454 + in_EAX * 4) == 0) {
    return;
  }
  cVar1 = FUN_00596380(unaff_ESI + 0x4720);
  if (cVar1 == '\0') {
    if (*(int *)(in_EAX * 0x20 + 0x4734 + unaff_ESI) == 0) {
      iVar2 = FUN_005971e0(in_EAX,unaff_ESI + 0x444c + in_EAX * 4,0x12,150000,0,10000,0xffffffff,0,
                           *(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0,param_1,0,0,0,0,
                           0,&DAT_006e8554);
    }
    else {
      if (*(int *)(unaff_ESI + 0x4e28 + in_EAX * 8) == param_1) goto LAB_00592891;
      iVar2 = FUN_00597360(0x12,150000,0,10000,0xffffffff,0,
                           *(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0,param_1,0,0,0,0,
                           0);
    }
  }
  else {
    if (*(int *)(unaff_ESI + 0x4e28 + in_EAX * 8) == param_1) goto LAB_00592891;
    iVar2 = FUN_00597360(0x12,150000,0,10000,0xffffffff,0,
                         *(undefined4 *)(unaff_ESI + 0x4454 + in_EAX * 4),0,4,1,0,param_1,0,0,0,0,0)
    ;
  }
  if (-1 < iVar2) {
    *(int *)(unaff_ESI + 0x4e28 + in_EAX * 8) = param_1;
  }
LAB_00592891:
  FUN_00596230(in_EAX);
  return;
}

