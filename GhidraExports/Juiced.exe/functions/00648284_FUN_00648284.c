// FUN_00648284 at 00648284

int __thiscall FUN_00648284(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int *lpAddress;
  LPVOID pvVar2;
  uint dwSize;
  uint uVar3;
  
  uVar3 = (param_3 + -1 + param_1[2] & ~(param_3 - 1U)) + param_2;
  if ((uint)param_1[4] < uVar3) {
    uVar3 = (param_3 + 3U & ~(param_3 - 1U)) + param_2;
    for (uVar1 = param_1[5]; uVar1 < uVar3; uVar1 = uVar1 * 2) {
    }
    lpAddress = VirtualAlloc((LPVOID)0x0,uVar1,0x2000,4);
    if (lpAddress == (int *)0x0) {
      return 0;
    }
    dwSize = param_1[1] + -1 + uVar3 & ~(param_1[1] - 1U);
    pvVar2 = VirtualAlloc(lpAddress,dwSize,0x1000,4);
    if (pvVar2 == (LPVOID)0x0) {
      VirtualFree(lpAddress,0,0x8000);
      return 0;
    }
    *lpAddress = *param_1;
    *param_1 = (int)lpAddress;
    param_1[4] = uVar1;
  }
  else {
    uVar1 = param_1[3];
    if (uVar3 <= uVar1) goto LAB_0064832b;
    dwSize = param_1[1] + -1 + uVar3 & ~(param_1[1] - 1U);
    pvVar2 = VirtualAlloc((LPVOID)(*param_1 + uVar1),dwSize - uVar1,0x1000,4);
    if (pvVar2 == (LPVOID)0x0) {
      return 0;
    }
  }
  param_1[3] = dwSize;
LAB_0064832b:
  param_1[2] = uVar3;
  return (*param_1 - param_2) + uVar3;
}

