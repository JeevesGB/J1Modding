// FUN_004bac05 at 004bac05

bool __fastcall FUN_004bac05(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int unaff_ESI;
  
  piVar1 = (int *)(*(int *)(*(int *)(unaff_ESI + 0x80) + 8 + param_2 * 4) + 0x2dc + in_EAX * 0x1c);
  iVar2 = *piVar1;
  if (-1 < iVar2) {
    if (iVar2 < 3) {
      return *(int *)(*(int *)(unaff_ESI + 0x6c) + 0x7c) == 1;
    }
    if (iVar2 == 3) {
      return piVar1[1] < (int)ROUND(*(float *)(*(int *)(*(int *)(unaff_ESI + 0x80) + 0x60) + 0x30));
    }
  }
  return false;
}

