// FUN_00565580 at 00565580

void __fastcall FUN_00565580(undefined4 param_1,int param_2)

{
  int *piVar1;
  int in_EAX;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  int local_4;
  
  if (in_EAX != -1) {
    piVar1 = *(int **)(param_2 + 0x290);
    if (piVar1 != *(int **)(param_2 + 0x298)) {
      if (piVar1 != (int *)0x0) {
        *piVar1 = in_EAX;
        piVar1[1] = local_c;
        piVar1[2] = local_8;
        piVar1[3] = local_4;
      }
      *(int *)(param_2 + 0x290) = *(int *)(param_2 + 0x290) + 0x10;
      return;
    }
    FUN_00566560(piVar1,local_10,1,1);
  }
  return;
}

