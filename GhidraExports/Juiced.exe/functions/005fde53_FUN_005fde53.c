// FUN_005fde53 at 005fde53

void __fastcall FUN_005fde53(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4) != 0) {
      FUN_005fde32(1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}

