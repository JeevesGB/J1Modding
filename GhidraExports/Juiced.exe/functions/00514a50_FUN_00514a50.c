// FUN_00514a50 at 00514a50

void __fastcall FUN_00514a50(undefined4 *param_1)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x70) = *param_1;
  *(undefined4 *)(in_EAX + 0x74) = param_1[1];
  *(undefined4 *)(in_EAX + 0x78) = param_1[2];
  *(undefined4 *)(in_EAX + 0x7c) = param_1[3];
  FUN_005046d0(*(undefined4 *)(in_EAX + 2000));
  return;
}

