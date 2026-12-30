// FUN_00515840 at 00515840

void FUN_00515840(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  
  if (in_EAX != *(int *)(param_1 + 4)) {
    if (param_5 != 0) {
LAB_0051586d:
      iVar3 = FUN_004eea60(0x1c);
      if (iVar3 != -0x10) {
        FUN_005150e0(param_4);
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_4 + 8);
      }
      *(int *)(in_EAX + 0xc) = iVar3;
      if (in_EAX == *(int *)(*(int *)(param_1 + 4) + 0xc)) {
        *(int *)(*(int *)(param_1 + 4) + 0xc) = iVar3;
      }
      goto LAB_005158e8;
    }
    if (param_3 == 0) {
      cVar2 = FUN_005156c0();
      if (cVar2 == '\0') goto LAB_0051586d;
    }
  }
  iVar3 = FUN_004eea60(0x1c);
  if (iVar3 != -0x10) {
    FUN_005150e0(param_4);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_4 + 8);
  }
  *(int *)(in_EAX + 8) = iVar3;
  iVar1 = *(int *)(param_1 + 4);
  if (in_EAX == iVar1) {
    *(int *)(iVar1 + 4) = iVar3;
    *(int *)(*(int *)(param_1 + 4) + 0xc) = iVar3;
  }
  else if (in_EAX == *(int *)(iVar1 + 8)) {
    *(int *)(iVar1 + 8) = iVar3;
  }
LAB_005158e8:
  *(int *)(iVar3 + 4) = in_EAX;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  thunk_FUN_0105b1a0();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  *param_2 = iVar3;
  return;
}

