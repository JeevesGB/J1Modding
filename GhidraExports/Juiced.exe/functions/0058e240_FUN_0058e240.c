// FUN_0058e240 at 0058e240

undefined4 FUN_0058e240(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_00580ba0();
  iVar2 = (int)uVar4;
  param_1 = param_1 + iVar2 * 0x14;
  pcVar1 = *(code **)(param_1 + 4);
  if (pcVar1 != (code *)0x0) {
    uVar3 = (*pcVar1)((int)((ulonglong)uVar4 >> 0x20),param_2,*(undefined4 *)(param_1 + 8));
    return uVar3;
  }
  if (iVar2 < 2) {
    FUN_00580c50();
    return 0;
  }
  if (iVar2 < 8) {
    FUN_00580c50();
    return 0;
  }
  if (iVar2 < 10) {
    FUN_00580c50();
    return 0;
  }
  if (iVar2 < 0xc) {
    FUN_00580c50();
    return 0;
  }
  FUN_00580c50();
  return 0;
}

