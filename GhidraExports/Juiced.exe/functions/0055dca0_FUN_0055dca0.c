// FUN_0055dca0 at 0055dca0

void __fastcall FUN_0055dca0(int param_1,int param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  
  iVar1 = param_2 - param_1 >> 3;
  if (0 < iVar1) {
    param_1 = param_1 - (int)in_EAX;
    do {
      *in_EAX = *(undefined4 *)(param_1 + (int)in_EAX);
      in_EAX[1] = *(undefined4 *)(param_1 + 4 + (int)in_EAX);
      in_EAX = in_EAX + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

