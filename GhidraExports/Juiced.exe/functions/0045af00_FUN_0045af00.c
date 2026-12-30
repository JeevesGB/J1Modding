// FUN_0045af00 at 0045af00

void __fastcall FUN_0045af00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 0x18) = *in_EAX;
  *(undefined4 *)(param_1 + 0x1c) = in_EAX[1];
  uVar1 = in_EAX[2];
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 0x130) = uVar3;
  iVar4 = *(int *)(iVar2 + 200);
  *(undefined4 *)(iVar2 + 0x138) = uVar1;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar2 + 0x130);
  *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar2 + 0x134);
  *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar2 + 0x138);
  FUN_00534170();
  return;
}

