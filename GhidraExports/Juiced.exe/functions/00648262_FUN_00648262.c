// FUN_00648262 at 00648262

void __fastcall FUN_00648262(int *param_1)

{
  int *lpAddress;
  
  while (*param_1 != 0) {
    lpAddress = (int *)*param_1;
    *param_1 = *lpAddress;
    VirtualFree(lpAddress,0,0x8000);
  }
  return;
}

