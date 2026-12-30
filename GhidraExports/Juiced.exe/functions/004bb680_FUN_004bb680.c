// FUN_004bb680 at 004bb680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_004bb680(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar2;
  float local_8;
  
  local_8 = 0.0;
  switch(param_1) {
  case 1:
    if (in_EAX == 0) {
      local_8 = 80.0;
      goto switchD_004bb696_default;
    }
    bVar2 = in_EAX == 1;
    break;
  case 2:
    if (in_EAX == 0) {
      local_8 = 80.0;
      goto switchD_004bb696_default;
    }
    bVar2 = in_EAX == 2;
    break;
  case 3:
    if (in_EAX == 0) {
      local_8 = 80.0;
      goto switchD_004bb696_default;
    }
    if (in_EAX == 1) {
      local_8 = 50.0;
      goto switchD_004bb696_default;
    }
    bVar2 = in_EAX == 3;
    break;
  case 4:
    if (in_EAX == 0) {
      local_8 = 80.0;
      goto switchD_004bb696_default;
    }
    if (in_EAX == 1) {
      local_8 = 50.0;
      goto switchD_004bb696_default;
    }
    if (in_EAX == 3) {
      local_8 = -10.0;
      goto switchD_004bb696_default;
    }
    bVar2 = in_EAX == 4;
    break;
  case 5:
    if (in_EAX == 0) {
      local_8 = 80.0;
      goto switchD_004bb696_default;
    }
    if (in_EAX == 1) {
      local_8 = 50.0;
      goto switchD_004bb696_default;
    }
    if (in_EAX == 3) {
      local_8 = -5.0;
      goto switchD_004bb696_default;
    }
    if (in_EAX == 4) {
      local_8 = -10.0;
      goto switchD_004bb696_default;
    }
    bVar2 = in_EAX == 5;
    break;
  default:
    goto switchD_004bb696_default;
  }
  if (bVar2) {
    local_8 = -20.0;
  }
switchD_004bb696_default:
  if ((unaff_EDI == 0) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10) + 0x1c),
     (*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) & 0xfffffffcU) == 0)) {
    iVar1 = FUN_004a5050();
    iVar1 = (int)((ulonglong)((longlong)iVar1 * -0x66666667) >> 0x20);
    _DAT_0079d80c = ((iVar1 >> 3) - (iVar1 >> 0x1f)) * 0x14;
  }
  local_8 = (float)_DAT_0079d80c + local_8;
  if (*(int *)(unaff_ESI + 0x70) < 0x2bd) {
    if (400 < *(int *)(unaff_ESI + 0x70)) {
      local_8 = local_8 * 0.8;
    }
  }
  else {
    local_8 = local_8 * 0.6;
  }
  if (unaff_EDI != 0) {
    *(float *)(unaff_ESI + 0x40) =
         local_8 * *(float *)(unaff_ESI + 0x18) + *(float *)(unaff_ESI + 0x40);
  }
  return (int)ROUND(local_8 * *(float *)(unaff_ESI + 0x18));
}

