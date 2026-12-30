// FUN_0048e50e at 0048e50e

float10 FUN_0048e50e(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  bool bVar6;
  float10 fVar7;
  
  if (in_ZF) {
    thunk_FUN_00409313(0,0);
  }
  if (*(int *)(unaff_ESI + 0x4d0) != 0) {
    piVar1 = (int *)(*(int *)(unaff_ESI + 0x4d0) + 4);
    *piVar1 = *piVar1 + 1;
    puVar2 = *(undefined4 **)(unaff_ESI + 0x4d0);
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x188,8);
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar5 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_004f38f0(puVar2);
      }
      puVar2[1] = puVar2[1] + -1;
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      FUN_0048dfe0();
      fVar7 = (float10)FUN_004f3fe0();
      *(float *)(unaff_EDI + 0x88) = (float)(fVar7 * (float10)0.00048103448 - (float10)0.5);
      puVar4[1] = puVar4[1] + -1;
      uVar3 = puVar4[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if (-1 < (int)uVar3) {
          (**(code **)*puVar4)(1);
          return (float10)*(float *)(unaff_EDI + 0x88);
        }
        (**(code **)*puVar4)(0);
        return (float10)*(float *)(unaff_EDI + 0x88);
      }
      goto LAB_0048e628;
    }
  }
  *(undefined4 *)(unaff_EDI + 0x88) = 0x42c80000;
LAB_0048e628:
  return (float10)*(float *)(unaff_EDI + 0x88);
}

