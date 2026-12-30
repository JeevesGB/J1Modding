// FUN_005b95b0 at 005b95b0

undefined4 FUN_005b95b0(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  
  if ((DAT_0075e840 == 0) || (*(int *)(unaff_ESI + 0x20) == 0)) {
    return 0;
  }
  if ((in_EAX != 0) && (iVar1 = (**(code **)(**(int **)(unaff_ESI + 0x20) + 0x74))(), iVar1 != 0)) {
    return 0;
  }
  uVar2 = FUN_005b9540(0xffffffff,0xffffffff);
  return uVar2;
}

