// FUN_004ee520 at 004ee520

void FUN_004ee520(int param_1,int *param_2,int param_3,int param_4)

{
  uint *in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  uint *puVar3;
  
  if ((unaff_EBX == *(int *)(param_1 + 4)) ||
     ((param_4 == 0 && ((param_3 != 0 || (*in_EAX < *(uint *)(unaff_EBX + 0x10))))))) {
    iVar1 = FUN_004eea60(0x40);
    if ((uint *)(iVar1 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar1 + 0x10) = *in_EAX;
      puVar3 = (uint *)(iVar1 + 0x14);
      for (iVar2 = 0xb; in_EAX = in_EAX + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *in_EAX;
        puVar3 = puVar3 + 1;
      }
    }
    *(int *)(unaff_EBX + 8) = iVar1;
    iVar2 = *(int *)(param_1 + 4);
    if (unaff_EBX == iVar2) {
      *(int *)(iVar2 + 4) = iVar1;
      *(int *)(*(int *)(param_1 + 4) + 0xc) = iVar1;
    }
    else if (unaff_EBX == *(int *)(iVar2 + 8)) {
      *(int *)(iVar2 + 8) = iVar1;
    }
  }
  else {
    iVar1 = FUN_004eea60(0x40);
    if ((uint *)(iVar1 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar1 + 0x10) = *in_EAX;
      puVar3 = (uint *)(iVar1 + 0x14);
      for (iVar2 = 0xb; in_EAX = in_EAX + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *in_EAX;
        puVar3 = puVar3 + 1;
      }
    }
    *(int *)(unaff_EBX + 0xc) = iVar1;
    if (unaff_EBX == *(int *)(*(int *)(param_1 + 4) + 0xc)) {
      *(int *)(*(int *)(param_1 + 4) + 0xc) = iVar1;
    }
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(int *)(iVar1 + 4) = unaff_EBX;
  thunk_FUN_0105b1a0();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  *param_2 = iVar1;
  return;
}

