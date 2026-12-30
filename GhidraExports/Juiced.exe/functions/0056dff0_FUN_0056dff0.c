// FUN_0056dff0 at 0056dff0

bool __fastcall FUN_0056dff0(SOCKET param_1)

{
  int iVar1;
  
  iVar1 = setsockopt(param_1,0xffff,0x1002,&stack0x00000004,4);
  return iVar1 != -1;
}

