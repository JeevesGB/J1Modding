// FUN_00515ba0 at 00515ba0

void FUN_00515ba0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *unaff_EBX;
  undefined4 *unaff_ESI;
  float *unaff_EDI;
  bool bVar3;
  undefined4 unaff_retaddr;
  int iStack_c;
  float *pfStack_4;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f6848;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 1;
  unaff_ESI[8] = 1;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pfStack_4 = (float *)(uint)bVar3;
  piVar2 = (int *)(**(code **)(*(int *)*puVar1 + 4))(0x34,8);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (iStack_c != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  unaff_ESI[5] = piVar2;
  *piVar2 = (int)ROUND(*unaff_EDI);
  *(int *)(unaff_ESI[5] + 4) = (int)ROUND(unaff_EDI[1]);
  *(int *)(unaff_ESI[5] + 8) = (int)ROUND(*pfStack_4 - *unaff_EDI);
  *(int *)(unaff_ESI[5] + 0xc) = (int)ROUND(pfStack_4[1] - unaff_EDI[1]);
  *(undefined4 *)(unaff_ESI[5] + 0x10) = 0;
  *(undefined4 *)(unaff_ESI[5] + 0x14) = 0x3f800000;
  *(undefined4 *)(unaff_ESI[5] + 0x2c) = 0;
  *(int **)(unaff_ESI[5] + 0x30) = unaff_EBX;
  unaff_ESI[2] = unaff_retaddr;
  unaff_ESI[3] = 0xff000000;
  unaff_EBX[1] = unaff_EBX[1] + 1;
  if (param_1 == 0) {
    (**(code **)(*unaff_EBX + 0x44))(unaff_ESI + 4);
    return;
  }
  unaff_ESI[4] = param_1;
  piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1);
  *piVar2 = *piVar2 + 1;
  return;
}

