// FUN_005975a0 at 005975a0

undefined4 __fastcall FUN_005975a0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  if (param_1 == -1) {
    if (in_EAX == -1) {
      return 1;
    }
  }
  else if (in_EAX != -1) {
    iVar1 = DAT_0079d29c + param_1 * 0x18;
    iVar2 = DAT_0079d29c + in_EAX * 0x18;
    if ((((*(int *)(DAT_0079d29c + 0x14 + param_1 * 0x18) != 0) && (*(int *)(iVar2 + 0x14) != 0)) &&
        (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) &&
       (*(short *)(iVar1 + 6) == *(short *)(iVar2 + 6))) {
      return 1;
    }
  }
  return 0;
}

