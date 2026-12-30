// FUN_005c1b60 at 005c1b60

void FUN_005c1b60(void)

{
  undefined4 *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = in_EAX[4];
  *in_EAX = &PTR_FUN_006fe048;
  if (-1 < iVar3 + -1) {
    iVar4 = (iVar3 + -1) * 0x2c;
    do {
      piVar1 = (int *)(**(code **)(*(int *)(in_EAX[5] + iVar4) + 0x38))();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        puVar2 = (undefined4 *)(**(code **)(*(int *)(in_EAX[5] + iVar4) + 0x2c))();
        *puVar2 = 0;
      }
      iVar4 = iVar4 + -0x2c;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_005c32c0();
  return;
}

