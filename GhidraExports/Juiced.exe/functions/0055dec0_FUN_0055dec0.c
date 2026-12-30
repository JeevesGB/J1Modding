// FUN_0055dec0 at 0055dec0

void __fastcall FUN_0055dec0(int param_1)

{
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    switch(in_EAX) {
    case 1:
      *(undefined4 *)(param_1 + 0x24) = 2;
      return;
    case 2:
      *(undefined4 *)(param_1 + 0x24) = 1;
      return;
    case 3:
      *(undefined4 *)(param_1 + 0x24) = 3;
      return;
    case 4:
      *(undefined4 *)(param_1 + 0x24) = 4;
    }
  }
  return;
}

