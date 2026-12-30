// FUN_005af310 at 005af310

void FUN_005af310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  bool bVar4;
  undefined4 unaff_retaddr;
  
  if (*(undefined4 **)(unaff_ESI + 0x184) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_ESI + 0x184))(1);
    *(undefined4 *)(unaff_ESI + 0x184) = 0;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x168,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005b4d50(*(undefined4 *)(unaff_ESI + 0x30),unaff_EBX,unaff_retaddr,param_1,param_2,
                         param_3);
  }
  *(undefined4 *)(unaff_ESI + 0x184) = uVar3;
  if (param_6 != 0) {
    FUN_005b1600(param_6);
  }
  iVar2 = *(int *)(unaff_ESI + 0x184);
  *(undefined4 *)(iVar2 + 0x11c) = param_5;
  *(undefined4 *)(iVar2 + 0x150) = param_5;
  iVar2 = *(int *)(unaff_ESI + 0x184);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(unaff_ESI + 0x10);
  *(float *)(iVar2 + 0x20) = (float)*(byte *)(iVar2 + 0x13) * 0.003921569;
  iVar2 = *(int *)(unaff_ESI + 0x184);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(unaff_ESI + 0x14);
  *(float *)(iVar2 + 0x24) = (float)*(byte *)(iVar2 + 0x17) * 0.003921569;
  iVar2 = *(int *)(unaff_ESI + 0x184);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(unaff_ESI + 0x18);
  *(float *)(iVar2 + 0x28) = (float)*(byte *)(iVar2 + 0x1b) * 0.003921569;
  iVar2 = *(int *)(unaff_ESI + 0x184);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(unaff_ESI + 0x1c);
  *(float *)(iVar2 + 0x2c) = (float)*(byte *)(iVar2 + 0x1f) * 0.003921569;
  if (*(int *)(unaff_ESI + 0xac) != 0) {
    *(undefined4 *)(*(int *)(unaff_ESI + 0x184) + 0xac) = 1;
    *(undefined4 *)(*(int *)(unaff_ESI + 0x184) + 0xb0) = *(undefined4 *)(unaff_ESI + 0xb0);
  }
  if (*(int *)(unaff_ESI + 0x34) != 0) {
    FUN_005b2540(*(undefined4 *)(unaff_ESI + 0x184));
    return;
  }
  return;
}

