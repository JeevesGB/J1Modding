// FUN_00427fd0 at 00427fd0

void FUN_00427fd0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  int unaff_EDI;
  float10 fVar5;
  
  iVar3 = *(int *)(in_EAX + 0x168);
  uVar4 = *(undefined4 *)(iVar3 + 0x14c);
  uVar1 = *(undefined4 *)(iVar3 + 0x150);
  uVar2 = *(undefined4 *)(iVar3 + 0x154);
  *(undefined4 *)(unaff_EDI + 8) = *(undefined4 *)(iVar3 + 0x148);
  *(undefined4 *)(unaff_EDI + 0xc) = uVar4;
  *(undefined4 *)(unaff_EDI + 0x10) = uVar1;
  *(undefined4 *)(unaff_EDI + 0x14) = uVar2;
  iVar3 = *(int *)(in_EAX + 0x168);
  uVar1 = *(undefined4 *)(iVar3 + 0x140);
  uVar4 = *(undefined4 *)(iVar3 + 0x13c);
  uVar2 = *(undefined4 *)(iVar3 + 0x144);
  *(undefined4 *)(unaff_EDI + 0x18) = *(undefined4 *)(iVar3 + 0x138);
  *(undefined4 *)(unaff_EDI + 0x1c) = uVar4;
  *(undefined4 *)(unaff_EDI + 0x20) = uVar1;
  *(undefined4 *)(unaff_EDI + 0x24) = uVar2;
  FUN_00488c90();
  *(undefined4 *)(unaff_EDI + 0x44) = *(undefined4 *)(*(int *)(in_EAX + 0x168) + 0x354);
  *(float *)(unaff_EDI + 0x48) = *(float *)(*(int *)(in_EAX + 0x168) + 0x358) * 9.549296;
  *(undefined4 *)(unaff_EDI + 0x4c) = *(undefined4 *)(*(int *)(in_EAX + 0x168) + 0x344);
  *(uint *)(unaff_EDI + 0x3c) = (uint)(0.1 < *(float *)(*(int *)(in_EAX + 0x168) + 0x34c));
  *(undefined1 *)(unaff_EDI + 0x50) = *(undefined1 *)(*(int *)(in_EAX + 0x430) + 0x170);
  *(undefined4 *)(unaff_EDI + 0x38) = *(undefined4 *)(in_EAX + 400);
  *(undefined4 *)(unaff_EDI + 0x40) = *(undefined4 *)(*(int *)(in_EAX + 0x168) + 0x368);
  if ((*(int *)(in_EAX + 0x4c0) == 0) ||
     (iVar3 = (**(code **)(**(int **)(in_EAX + 0x4c0) + 0x48))(), iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined4 *)(unaff_EDI + 0x54) = uVar4;
  if (*(int *)(in_EAX + 0x498) != 0) {
    fVar5 = (float10)(**(code **)(**(int **)(in_EAX + 0x498) + 0x30))();
    *(float *)(unaff_EDI + 0x58) = (float)fVar5;
    return;
  }
  *(undefined4 *)(unaff_EDI + 0x58) = 0x3f000000;
  return;
}

