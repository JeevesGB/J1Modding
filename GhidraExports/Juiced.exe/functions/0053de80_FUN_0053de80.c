// FUN_0053de80 at 0053de80

undefined4 FUN_0053de80(int param_1)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    return 0;
  }
  *(int *)(param_1 + 0xc) = in_EAX;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  if (*(int *)(*(int *)(param_1 + 200) + 0xa4) == 0) {
    piVar2 = *(int **)(in_EAX + 0x58);
    iVar3 = in_EAX + 0x54;
    if (piVar2 == *(int **)(in_EAX + 0x60)) goto LAB_0053deee;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      *(int *)(in_EAX + 0x58) = *(int *)(in_EAX + 0x58) + 4;
      goto LAB_0053def4;
    }
  }
  else {
    piVar2 = *(int **)(in_EAX + 0x48);
    iVar3 = in_EAX + 0x44;
    if (piVar2 == *(int **)(in_EAX + 0x50)) {
LAB_0053deee:
      FUN_00596120(piVar2,&param_1,1,1);
      goto LAB_0053def4;
    }
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
    }
  }
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
LAB_0053def4:
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  if (*(int *)(in_EAX + 0x910) != 0) {
    FUN_0053e210();
    FUN_0053e820(iVar1,1);
  }
  return 1;
}

