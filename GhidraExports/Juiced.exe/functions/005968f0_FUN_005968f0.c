// FUN_005968f0 at 005968f0

int FUN_005968f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(unaff_EBX + 0x2228 + param_1 * 4);
  if (piVar1 == (int *)0x0) {
    FUN_00596b10("ERROR: trying to read a wheel on channel %d that doesn\'t have a handle\n",param_1
                );
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 100))(piVar1);
  if (iVar2 < 0) {
    piVar1 = *(int **)(unaff_EBX + 0x2228 + param_1 * 4);
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
    if (-1 < iVar2) {
      piVar1 = *(int **)(unaff_EBX + 0x2228 + param_1 * 4);
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,0x10);
      if (iVar2 < 0) {
LAB_00596945:
        FUN_00596b10("ERROR: ReadChannel %d: failed to set actuators to ON\n");
        *(undefined1 *)(unaff_EBX + 0x2458 + param_1) = 0;
        return iVar2;
      }
      *(undefined1 *)(unaff_EBX + 0x2458 + param_1) = 1;
    }
  }
  else {
    if ((*(char *)(unaff_EBX + 0x2458 + param_1) == '\0') &&
       (*(int *)(unaff_EBX + 0x2230 + param_1 * 4) != 0)) {
      piVar1 = *(int **)(unaff_EBX + 0x2228 + param_1 * 4);
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,0x10);
      if (iVar2 < 0) goto LAB_00596945;
      *(undefined1 *)(unaff_EBX + 0x2458 + param_1) = 1;
    }
    puVar3 = (undefined4 *)(param_1 * 0x110 + unaff_EBX);
    puVar4 = puVar3;
    puVar5 = puVar3 + 0x88e;
    for (iVar2 = 0x44; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar1 = *(int **)(unaff_EBX + 0x2228 + param_1 * 4);
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x110,puVar3);
    if (iVar2 < 0) {
      FUN_00596b10("ERROR: could not retrieve positional information for wheel on channel %d\n",
                   param_1);
      if (iVar2 == -0x7ff8ffe2) {
        FUN_00596b10("Wheel got unplugged on channel %d!\n",param_1);
        *(undefined4 *)(unaff_EBX + 0x2228 + param_1 * 4) = 0;
      }
      return iVar2;
    }
  }
  return 0;
}

