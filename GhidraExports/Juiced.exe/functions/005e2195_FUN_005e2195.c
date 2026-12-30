// FUN_005e2195 at 005e2195

undefined4 FUN_005e2195(undefined4 param_1)

{
  undefined4 uVar1;
  HMODULE pHVar2;
  int iVar3;
  
  uVar1 = DAT_00724d74;
  DAT_00724d74 = param_1;
  if ((DAT_00724d7c == (FARPROC)0x0) && (DAT_00724d78 == (FARPROC)0x0)) {
    pHVar2 = GetModuleHandleA("d3d9.dll");
    if ((pHVar2 != (HMODULE)0x0) && (pHVar2 = LoadLibraryA("d3d9.dll"), pHVar2 != (HMODULE)0x0)) {
      DAT_00724d7c = GetProcAddress(pHVar2,"DebugSetMute");
    }
    pHVar2 = GetModuleHandleA("d3d9d.dll");
    if ((pHVar2 != (HMODULE)0x0) && (pHVar2 = LoadLibraryA("d3d9d.dll"), pHVar2 != (HMODULE)0x0)) {
      DAT_00724d78 = GetProcAddress(pHVar2,"DebugSetMute");
    }
  }
  if (DAT_00704290 == -1) {
    iVar3 = FUN_005e2136(4,"D3DXDoNotMute",&DAT_00704290,4);
    if (iVar3 == 0) {
      DAT_00704290 = 0;
    }
    if (DAT_00704290 == 0) goto LAB_005e2259;
    DAT_00704290 = 1;
  }
  if (DAT_00704290 != 0) {
    return uVar1;
  }
LAB_005e2259:
  if (DAT_00724d7c != (FARPROC)0x0) {
    (*DAT_00724d7c)(param_1);
  }
  if (DAT_00724d78 != (FARPROC)0x0) {
    (*DAT_00724d78)(param_1);
  }
  return uVar1;
}

