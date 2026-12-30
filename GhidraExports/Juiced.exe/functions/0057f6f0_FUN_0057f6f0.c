// FUN_0057f6f0 at 0057f6f0

undefined4 FUN_0057f6f0(void)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = DAT_007a32e8;
  local_14 = 16000;
  iVar3 = (int)(16000 % (longlong)DAT_007a32e8);
  *(undefined4 *)(in_EAX + 0x30) = 16000;
  if (iVar3 != 0) {
    local_14 = (iVar2 - iVar3) + 16000;
  }
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  *(int *)(in_EAX + 0x30) = local_14;
  puVar1 = (undefined4 *)(in_EAX + 0x2c);
  local_4 = 0;
  local_1c = 0x1c;
  local_c = &DAT_0075c930;
  iVar2 = (**(code **)(**(int **)(in_EAX + 0x28) + 0xc))
                    (*(int **)(in_EAX + 0x28),&local_1c,puVar1,0);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,1);
    if (-1 < iVar2) {
      return 1;
    }
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
    *puVar1 = 0;
  }
  return 0;
}

