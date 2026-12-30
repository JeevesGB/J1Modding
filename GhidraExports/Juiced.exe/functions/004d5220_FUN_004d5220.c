// FUN_004d5220 at 004d5220

void __thiscall FUN_004d5220(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined2 *local_40;
  undefined2 *puStack_3c;
  
  iVar5 = *(int *)(param_2 + 0x88);
  FUN_004094b0();
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00459d90();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0042e480(1.0 - *(float *)(*(int *)(param_1 + 0x20) + 0x4c));
  }
  FUN_005a9910("CarMenu");
  iVar3 = FUN_005af7a0();
  if ((DAT_0075df6c == 0) || (iVar4 = FUN_0046df80(param_2,8,1), iVar4 == 0)) {
    if (*(float *)(iVar3 + 0x24) != *(float *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0xc) = (int)ROUND(*(float *)(iVar3 + 0x24));
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x24);
      if (*(int *)(iVar3 + 0x24) != 0x4479c000) {
        FUN_00459f30(*(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84),
                     *(undefined4 *)(param_1 + 0xc),0x4028f5c3,0x3f800000,1);
      }
      FUN_004d5050();
    }
    if (*(int *)(param_1 + 0x28) == 1) {
      iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
      fVar6 = (float10)FUN_0048e820();
      piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
      iVar4 = (int)ROUND(-fVar6);
      if (iVar4 < 1) {
        *piVar2 = *piVar2 - iVar4;
      }
      else {
        piVar2[1] = piVar2[1] + iVar4;
      }
      piVar2 = (int *)(iVar1 + 0xc);
      *piVar2 = *piVar2 + iVar4;
      if (*piVar2 < 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      fVar6 = (float10)FUN_0048e820();
      FUN_0048eed0((float)fVar6);
      thunk_FUN_010680c0();
      FUN_0048e780();
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      if (local_40 != puStack_3c) {
        *local_40 = 0;
      }
      FUN_0040abc0();
      iVar4 = thunk_FUN_0105e680();
      if (iVar4 != 0) {
        FUN_0040abc0();
      }
      FUN_005af090();
      FUN_004d58d0((int)ROUND(*(float *)(iVar3 + 0x24)),param_2);
    }
    if (iVar5 == 5) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar5 = FUN_005c9ea0();
      if (iVar5 == 999) {
        thunk_FUN_010648f0(param_2);
      }
      else {
        iVar3 = thunk_FUN_0106b120();
        if (iVar3 == 0) {
          fVar6 = (float10)FUN_0048ebb0();
          if (((float10)0.0 < fVar6) || (iVar3 = FUN_0048eb70(), iVar3 != 0)) {
            iVar5 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
            fVar6 = (float10)FUN_0048e820();
            if ((float10)iVar5 < fVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_004093f0();
            }
                    /* WARNING: Subroutine does not return */
            FUN_004093f0();
          }
          iVar4 = DAT_00727ccc + -1;
          iVar3 = *(int *)(param_1 + 0x38);
          FUN_004d58d0(iVar5,param_2);
          if (iVar3 == iVar4) {
            FUN_005af510(1);
          }
        }
        else {
          FUN_004d5770(iVar5);
        }
      }
    }
  }
  if (local_40 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  FUN_00420207();
  return;
}

