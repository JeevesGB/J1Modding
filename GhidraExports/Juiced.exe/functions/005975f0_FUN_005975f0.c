// FUN_005975f0 at 005975f0

undefined4 __fastcall FUN_005975f0(int param_1)

{
  int iVar1;
  int in_EAX;
  
  if (param_1 == -1) {
    if (in_EAX == -1) {
      return 1;
    }
  }
  else if (in_EAX != -1) {
    iVar1 = DAT_0079d29c + in_EAX * 0x18;
    if (((*(int *)(DAT_0079d29c + 0x14 + param_1 * 0x18) != 0) && (*(int *)(iVar1 + 0x14) != 0)) &&
       (*(int *)(DAT_0079d29c + param_1 * 0x18 + 8) == *(int *)(iVar1 + 8))) {
      return 1;
    }
  }
  return 0;
}

