// FUN_005510d0 at 005510d0

void __fastcall
FUN_005510d0(undefined4 param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  if (param_4 <= (float)unaff_ESI[1]) {
    FUN_005511e0(param_3,param_4,param_5);
    return;
  }
  puVar1 = (undefined4 *)(param_2 + 8);
  iVar2 = param_2 - (int)unaff_ESI >> 3;
  if (0 < iVar2) {
    do {
      iVar2 = iVar2 + -1;
      puVar1[-2] = *(undefined4 *)(param_2 + -8);
      puVar1[-1] = *(undefined4 *)(param_2 + -4);
      puVar1 = puVar1 + -2;
      param_2 = param_2 + -8;
    } while (iVar2 != 0);
  }
  *unaff_ESI = param_3;
  unaff_ESI[1] = param_4;
  return;
}

