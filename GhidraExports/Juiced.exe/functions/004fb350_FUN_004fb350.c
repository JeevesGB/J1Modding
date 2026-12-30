// FUN_004fb350 at 004fb350

int FUN_004fb350(int *param_1)

{
  int *piVar1;
  uint in_EAX;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_EBX;
  int local_4;
  
  piVar1 = param_1;
  if (in_EAX == 0) {
    return 0;
  }
  param_1 = (int *)in_EAX;
  if (0x100000 < in_EAX) {
    param_1 = (int *)0x100000;
  }
  uVar2 = FUN_0059b110(&local_4);
  uVar2 = FUN_0059ad80(param_1,8,uVar2);
  if (local_4 != 0) {
    FUN_00401420();
  }
  local_4 = 0;
  do {
    uVar3 = in_EAX;
    if (param_1 < in_EAX) {
      uVar3 = (uint)param_1;
    }
    iVar4 = (**(code **)*unaff_EBX)(uVar2,uVar3);
    in_EAX = in_EAX - iVar4;
    iVar4 = (**(code **)(*piVar1 + 8))(uVar2,iVar4);
    local_4 = local_4 + iVar4;
  } while (in_EAX != 0);
  FUN_0059ade0();
  return local_4;
}

