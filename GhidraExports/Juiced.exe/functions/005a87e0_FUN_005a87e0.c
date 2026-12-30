// FUN_005a87e0 at 005a87e0

undefined4 FUN_005a87e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = &local_8;
  *unaff_EDI = 0;
  local_8 = 0xffffffff;
  local_4 = 0xffffffff;
  if (*(int *)(unaff_ESI + 0xac) != 0) {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 0xac) + 0x74))(param_1,&local_8);
    if (iVar1 == 0) {
      uVar2 = (**(code **)(**(int **)(unaff_ESI + 0xac) + 4))(param_1,puVar3,0xf,0xf,&local_4);
      return uVar2;
    }
  }
  return 1;
}

