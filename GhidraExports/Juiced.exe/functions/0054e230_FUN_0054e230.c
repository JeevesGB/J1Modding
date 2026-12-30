// FUN_0054e230 at 0054e230

void __fastcall FUN_0054e230(int param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  int *unaff_EDI;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    *unaff_ESI = 0;
    *unaff_EDI = 0;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = (int)ROUND(((*param_2 - *(float *)(param_1 + 0x1c)) * (float)iVar2) /
                     (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x1c)));
  iVar5 = (int)ROUND(((param_2[2] - *(float *)(param_1 + 0x20)) * (float)iVar3) /
                     (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x20)));
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (iVar2 <= iVar4) {
    iVar4 = iVar2 + -1;
  }
  if (iVar3 <= iVar5) {
    iVar5 = iVar3 + -1;
  }
  *unaff_EDI = *(int *)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x10) * iVar5 + iVar4) * 8);
  *unaff_ESI = *(int *)(*(int *)(param_1 + 0x18) + 4 +
                       (*(int *)(param_1 + 0x10) * iVar5 + iVar4) * 8);
  piVar1 = (int *)(*unaff_EDI + *(int *)(*(int *)*unaff_EDI + 4) + 4);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*unaff_ESI + *(int *)(*(int *)*unaff_ESI + 4) + 4);
  *piVar1 = *piVar1 + 1;
  return;
}

