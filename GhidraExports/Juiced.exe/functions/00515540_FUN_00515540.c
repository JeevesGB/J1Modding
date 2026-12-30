// FUN_00515540 at 00515540

void __fastcall FUN_00515540(undefined4 *param_1)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(in_EAX + 0x14c) = *param_1;
  *(undefined4 *)(in_EAX + 0x150) = param_1[1];
  *(undefined4 *)(in_EAX + 0x154) = param_1[2];
  *(undefined4 *)(in_EAX + 0x158) = param_1[3];
  FUN_005046d0(*(undefined4 *)(in_EAX + 2000));
  iVar3 = DAT_0075e14c;
  if (DAT_0075e14c == 0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_00525210();
    iVar3 = (**(code **)(*piVar2 + 4))(*(undefined4 *)(iVar3 + 8));
    uVar1 = *(uint *)(iVar3 + 0x20);
  }
  if ((uVar1 & 0x1000) != 0) {
    DAT_0075e14c = 0;
  }
  return;
}

