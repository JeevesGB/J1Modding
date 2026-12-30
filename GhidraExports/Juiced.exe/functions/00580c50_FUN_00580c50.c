// FUN_00580c50 at 00580c50

void __fastcall FUN_00580c50(uint param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if (*(int *)(in_EAX + 4) < (int)(*(int *)(in_EAX + 0xc) + *(int *)(in_EAX + 8) * 8 + param_1)) {
    *(undefined4 *)(in_EAX + 0x14) = 1;
  }
  if (*(int *)(in_EAX + 0x14) == 0) {
    iVar1 = (param_1 & 7) + *(int *)(in_EAX + 0xc);
    iVar2 = *(int *)(in_EAX + 8) + ((int)param_1 >> 3);
    *(int *)(in_EAX + 8) = iVar2;
    *(int *)(in_EAX + 0xc) = iVar1;
    if (7 < iVar1) {
      *(int *)(in_EAX + 0xc) = iVar1 + -8;
      *(int *)(in_EAX + 8) = iVar2 + 1;
    }
  }
  return;
}

