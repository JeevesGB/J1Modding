// FUN_005979a0 at 005979a0

void __fastcall FUN_005979a0(int param_1)

{
  int *in_EAX;
  int iVar1;
  int unaff_EBX;
  int *piVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  if (*(int *)(unaff_EBX + 0xc) != 0) {
    *(int *)(unaff_EBX + 0x5c) = *(int *)(unaff_EBX + 0x5c) - in_EAX[2];
  }
  if (*in_EAX == 0) {
    *(uint *)(unaff_EBX + 0xf4) = (param_1 != 0) + 3;
    if (*(int *)(unaff_EBX + 0xe4) != -1) {
      piVar2 = (int *)(DAT_0079d29c + *(int *)(unaff_EBX + 0xe4) * 0x18);
      *piVar2 = *piVar2 + -1;
    }
    *(undefined4 *)(unaff_EBX + 0xe4) = 0xffffffff;
  }
  if (*(code **)(unaff_EBX + 0xc4) != (code *)0x0) {
    local_8 = *in_EAX;
    local_c[0] = 0xde;
    local_4 = param_1;
    (**(code **)(unaff_EBX + 0xc4))(local_c,0,*(undefined4 *)(unaff_EBX + 200));
  }
  if (in_EAX[1] != -1) {
    piVar2 = (int *)(DAT_0079d29c + in_EAX[1] * 0x18);
    *piVar2 = *piVar2 + -1;
  }
  piVar2 = (int *)(*(int *)(unaff_EBX + 0x78) + -0x24);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_EAX = *piVar2;
    piVar2 = piVar2 + 1;
    in_EAX = in_EAX + 1;
  }
  *(int *)(unaff_EBX + 0x78) = *(int *)(unaff_EBX + 0x78) + -0x24;
  return;
}

