// FUN_0041d810 at 0041d810

void FUN_0041d810(void)

{
  int *piVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_EDI;
  
  FUN_0041a7c0();
  *unaff_EDI = &PTR_FUN_006ee01c;
  unaff_EDI[0x14] = 0x46ea6000;
  unaff_EDI[0x2e] = 0;
  unaff_EDI[0x2d] = 0;
  unaff_EDI[0x2c] = 0;
  iVar3 = _rand();
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  unaff_EDI[0x2f] = fVar2 * 4.5777765e-06;
  if (fVar2 * 4.5777765e-06 < 0.03) {
    unaff_EDI[0x2f] = 0;
  }
  uVar4 = _rand();
  unaff_EDI[0x30] = uVar4 % 0x14;
  piVar1 = *(int **)(in_EAX + 0xa8);
  if (piVar1 != (int *)0x0) {
    EnterCriticalSection(DAT_0079d2b0);
    piVar1[1] = piVar1[1] + 1;
    LeaveCriticalSection(DAT_0079d2b0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0,unaff_EDI + 0x31);
      (**(code **)(*piVar1 + 0x14))(1,unaff_EDI + 0x32);
      (**(code **)(*piVar1 + 0x14))(2,unaff_EDI + 0x33);
      thunk_FUN_00419ca3();
    }
  }
  return;
}

