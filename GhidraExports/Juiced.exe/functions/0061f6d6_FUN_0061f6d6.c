// FUN_0061f6d6 at 0061f6d6

void __thiscall FUN_0061f6d6(int param_1,int param_2)

{
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x20)) {
    if (*(int *)(param_2 + 0x10) == 1) {
      FUN_0061e0cb(param_1,param_1 + 0x20,0xc0a,"Object types are not allowed in structs");
    }
  }
  return;
}

