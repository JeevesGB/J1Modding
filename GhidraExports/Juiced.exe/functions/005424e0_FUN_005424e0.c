// FUN_005424e0 at 005424e0

int * __thiscall FUN_005424e0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  uint *in_EAX;
  int iVar2;
  int unaff_EBX;
  
  if ((param_1 == *(int *)(unaff_EBX + 4)) ||
     ((param_4 == 0 && ((param_3 != 0 || (*in_EAX < *(uint *)(param_1 + 0x10))))))) {
    iVar2 = FUN_004eea60(0x1c);
    if ((uint *)(iVar2 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar2 + 0x10) = *in_EAX;
      *(uint *)(iVar2 + 0x14) = in_EAX[1];
      *(uint *)(iVar2 + 0x18) = in_EAX[2];
    }
    *(int *)(param_1 + 8) = iVar2;
    iVar1 = *(int *)(unaff_EBX + 4);
    if (param_1 == iVar1) {
      *(int *)(iVar1 + 4) = iVar2;
      *(int *)(*(int *)(unaff_EBX + 4) + 0xc) = iVar2;
    }
    else if (param_1 == *(int *)(iVar1 + 8)) {
      *(int *)(iVar1 + 8) = iVar2;
    }
  }
  else {
    iVar2 = FUN_004eea60(0x1c);
    if ((uint *)(iVar2 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar2 + 0x10) = *in_EAX;
      *(uint *)(iVar2 + 0x14) = in_EAX[1];
      *(uint *)(iVar2 + 0x18) = in_EAX[2];
    }
    *(int *)(param_1 + 0xc) = iVar2;
    if (param_1 == *(int *)(*(int *)(unaff_EBX + 4) + 0xc)) {
      *(int *)(*(int *)(unaff_EBX + 4) + 0xc) = iVar2;
    }
  }
  *(int *)(iVar2 + 4) = param_1;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  thunk_FUN_0105b1a0();
  *(int *)(unaff_EBX + 8) = *(int *)(unaff_EBX + 8) + 1;
  *param_2 = iVar2;
  return param_2;
}

