// FUN_00c46dd0 at 00c46dd0

int __fastcall FUN_00c46dd0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x138;
  }
  return local_c;
}

