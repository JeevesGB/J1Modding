// FUN_005b1000 at 005b1000

int __fastcall FUN_005b1000(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_EAX;
  size_t _Size;
  undefined4 *unaff_ESI;
  int iVar3;
  
  puVar1 = (undefined4 *)in_EAX[1];
  iVar3 = (int)unaff_ESI - *in_EAX >> 2;
  if (puVar1 == (undefined4 *)in_EAX[3]) {
    FUN_00596120(unaff_ESI,param_2,1,0);
    return *in_EAX + iVar3 * 4;
  }
  if (unaff_ESI == puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    in_EAX[1] = in_EAX[1] + 4;
    return *in_EAX + iVar3 * 4;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar1[-1];
  }
  in_EAX[1] = in_EAX[1] + 4;
  _Size = (in_EAX[1] - (int)unaff_ESI) - 8;
  uVar2 = *param_2;
  if (0 < (int)_Size) {
    _memmove((void *)((in_EAX[1] - _Size) + -4),unaff_ESI,_Size);
  }
  *unaff_ESI = uVar2;
  return *in_EAX + iVar3 * 4;
}

