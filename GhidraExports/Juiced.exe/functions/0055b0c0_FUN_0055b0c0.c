// FUN_0055b0c0 at 0055b0c0

undefined4
FUN_0055b0c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (*(int *)(unaff_ESI + 0x1c) != 0) {
    *(undefined4 *)(unaff_ESI + 0x1c) = 0;
    return 0;
  }
  if ((unaff_EDI != (undefined4 *)0x0) || (unaff_EBX != (undefined4 *)0x0)) {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 0x4c) + 0x4c))
                      (*(int **)(unaff_ESI + 0x4c),0,&local_8,0,0);
    if (iVar1 < 0) {
      return 0;
    }
    if (unaff_EDI != (undefined4 *)0x0) {
      *unaff_EDI = uStack_4;
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      *unaff_EBX = local_8;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(unaff_ESI + 0x14);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(unaff_ESI + 0x18);
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(unaff_ESI + 8);
  }
  *(undefined4 *)(unaff_ESI + 0x1c) = 1;
  return 1;
}

