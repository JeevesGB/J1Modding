// FUN_00597640 at 00597640

void __fastcall FUN_00597640(int param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  iVar1 = DAT_0079d29c + param_1 * 0x18;
  iVar2 = DAT_0079d29c + in_EAX * 0x18;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
  return;
}

