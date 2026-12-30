// FUN_00560ee0 at 00560ee0

void __fastcall FUN_00560ee0(uint param_1)

{
  int in_EAX;
  int iVar1;
  
  if (param_1 < 0x32) {
    switch(param_1) {
    case 1:
    case 2:
      FUN_0056aaa0();
      return;
    case 6:
      FUN_0056aaa0();
      return;
    case 8:
      FUN_0056aa00();
      return;
    case 10:
      FUN_0056aa00();
      return;
    case 0xb:
      if (*(int *)(in_EAX + 0x5c4) != 0) {
        if (*(int *)(in_EAX + 0x618) != 0) {
          FUN_0056aaa0();
          return;
        }
        FUN_0056aaa0();
        return;
      }
      if (*(int *)(in_EAX + 0x618) != 0) {
        FUN_0056aaa0();
        return;
      }
      FUN_0056aaa0();
      return;
    }
  }
  else {
    switch(param_1) {
    case 0x32:
      FUN_0056aa00();
      return;
    case 0x33:
      FUN_0056aa00();
      return;
    case 0x34:
      FUN_0056aa00();
      return;
    case 0x35:
      FUN_0056aa00();
      return;
    }
    iVar1 = FUN_00560990();
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) == 1) {
        FUN_0056aa00();
      }
      else if (*(int *)(iVar1 + 4) == 2) {
        FUN_0056aaa0();
        return;
      }
    }
  }
  return;
}

