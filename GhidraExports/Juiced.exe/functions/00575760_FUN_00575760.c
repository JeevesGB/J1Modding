// FUN_00575760 at 00575760

int __thiscall FUN_00575760(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  undefined1 local_1c [28];
  
  for (piVar2 = *(int **)(*param_1 + 0x450); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xf]) {
    if ((piVar2[3] == in_EAX) && (*piVar2 == 0x69)) goto LAB_005757dd;
  }
  iVar1 = FUN_0057e1a0(local_1c);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) || (*(int *)(*(int *)(iVar1 + 8) + 0x14) == 0)) {
    iVar1 = FUN_00575670();
    return iVar1;
  }
  piVar2 = (int *)FUN_0057b820();
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  if (*(int *)(iVar1 + 0x18) == 0) {
    iVar1 = FUN_0057b8c0();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_0057b910(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_005757dd:
  iVar1 = FUN_0057bb50(piVar2,param_2,param_3);
  return iVar1;
}

