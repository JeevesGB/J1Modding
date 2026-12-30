// FUN_004fbd40 at 004fbd40

int * __thiscall FUN_004fbd40(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  int unaff_EBX;
  
  if (param_1 != *(int *)(unaff_EBX + 4)) {
    if (param_4 != 0) {
LAB_004fbd71:
      iVar2 = FUN_004eea60(0x20);
      if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
        *(undefined4 *)(iVar2 + 0x10) = *in_EAX;
        *(undefined4 *)(iVar2 + 0x18) = in_EAX[2];
        *(undefined4 *)(iVar2 + 0x1c) = in_EAX[3];
      }
      *(int *)(param_1 + 0xc) = iVar2;
      if (param_1 == *(int *)(*(int *)(unaff_EBX + 4) + 0xc)) {
        *(int *)(*(int *)(unaff_EBX + 4) + 0xc) = iVar2;
      }
      goto LAB_004fbde4;
    }
    if (param_3 == 0) {
      iVar2 = FUN_005cbe06(*in_EAX,*(undefined4 *)(param_1 + 0x10));
      if (-1 < iVar2) goto LAB_004fbd71;
    }
  }
  iVar2 = FUN_004eea60(0x20);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *in_EAX;
    *(undefined4 *)(iVar2 + 0x18) = in_EAX[2];
    *(undefined4 *)(iVar2 + 0x1c) = in_EAX[3];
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
LAB_004fbde4:
  *(int *)(iVar2 + 4) = param_1;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  thunk_FUN_0105b1a0();
  *(int *)(unaff_EBX + 8) = *(int *)(unaff_EBX + 8) + 1;
  *param_2 = iVar2;
  return param_2;
}

