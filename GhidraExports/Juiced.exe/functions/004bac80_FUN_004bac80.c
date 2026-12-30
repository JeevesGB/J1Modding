// FUN_004bac80 at 004bac80

void __fastcall FUN_004bac80(undefined4 param_1,int param_2,float param_3)

{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  
  if (((**(int **)(SUB_0075dc74 + 0x6c) == 2) ||
      (((DAT_0075df6c != 0 && (DAT_0075df64 != 0)) && (DAT_0075df68 == 1)))) &&
     (*(int *)(param_2 + 0x47c) == 0)) {
    if (in_EAX == 0) {
      if (0.5 < param_3) {
        *(undefined4 *)(unaff_ESI + 0x44 + *(int *)(param_2 + 0x480) * 100) = 2;
        return;
      }
      *(undefined4 *)(unaff_ESI + 0x44 + *(int *)(param_2 + 0x480) * 100) = 1;
      return;
    }
    if ((*(int *)(*(int *)(in_EAX + 0x494) + 0x104) <= *(int *)(*(int *)(param_2 + 0x494) + 0x104))
       && (iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(in_EAX + 0x47c) * 4),
          5.0 < *(float *)(*(int *)(in_EAX + 0x168) + 0x1a0))) {
      if (0.5 < param_3) {
        *(float *)(iVar1 + 0x330) = *(float *)(iVar1 + 0x330) + 10.0;
        *(undefined4 *)(unaff_ESI + 0x40 + *(int *)(param_2 + 0x480) * 100) = 2;
        return;
      }
      *(float *)(iVar1 + 0x330) = *(float *)(iVar1 + 0x330) + 2.0;
      *(undefined4 *)(unaff_ESI + 0x40 + *(int *)(param_2 + 0x480) * 100) = 1;
    }
  }
  return;
}

