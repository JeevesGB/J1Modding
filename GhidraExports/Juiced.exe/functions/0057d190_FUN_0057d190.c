// FUN_0057d190 at 0057d190

undefined4 __thiscall FUN_0057d190(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte *in_EAX;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 < 1) {
    return 0;
  }
  bVar1 = *in_EAX;
  iVar3 = 5;
  if ((bVar1 & 2) != 0) {
    iVar3 = 9;
  }
  if ((bVar1 & 8) != 0) {
    iVar3 = iVar3 + 4;
  }
  if ((bVar1 & 0x10) != 0) {
    iVar3 = iVar3 + 2;
  }
  if ((bVar1 & 0x20) != 0) {
    iVar3 = iVar3 + 2;
  }
  if (param_3 < iVar3) {
    return 0;
  }
  if (((bVar1 & 0x40) != 0) && (iVar3 = FUN_0057cea0(), iVar3 == 0)) {
    return 0;
  }
  if (((char)bVar1 < '\0') && (iVar3 = FUN_0057ce40(), iVar3 == 0)) {
    return 0;
  }
  if (*(int *)(in_EAX + 1) == -1) {
    return 0xffffffff;
  }
  FUN_0057cf30(param_2);
  iVar3 = FUN_0056a430(param_1,param_3);
  if (iVar3 != DAT_0075e49c) {
    uVar2 = FUN_0057cf70(param_2,iVar3,param_3,1);
    FUN_0057c1f0(iVar3);
    return uVar2;
  }
  return 0xfffffffe;
}

