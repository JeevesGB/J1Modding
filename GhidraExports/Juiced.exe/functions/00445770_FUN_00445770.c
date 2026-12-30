// FUN_00445770 at 00445770

void FUN_00445770(void)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  iVar1 = *(int *)(DAT_0075dcdc + 0x8c);
  bVar2 = true;
  FUN_005a9910("newmenu");
  puVar3 = (undefined4 *)FUN_005af680("brakes");
  if (puVar3 != (undefined4 *)0x0) {
    if (*(float *)(iVar1 + 0x7c) == 0.0) {
      *puVar3 = 0;
    }
    else {
      *puVar3 = 1;
      bVar2 = false;
    }
  }
  puVar3 = (undefined4 *)FUN_005af680("tyres");
  if (puVar3 != (undefined4 *)0x0) {
    if (*(float *)(iVar1 + 0x74) == 0.0) {
      *puVar3 = 0;
    }
    else {
      *puVar3 = 1;
      bVar2 = false;
    }
  }
  puVar3 = (undefined4 *)FUN_005af680(&PTR_DAT_006ef4f0);
  if (puVar3 != (undefined4 *)0x0) {
    if ((*(int *)(iVar1 + 0x84) == 0x41700000) || (*(char *)(iVar1 + 0x10) == -1)) {
      *puVar3 = 0;
    }
    else {
      *puVar3 = 1;
      bVar2 = false;
    }
  }
  puVar4 = (uint *)FUN_005af680(&DAT_006ef4ec);
  if (puVar4 != (uint *)0x0) {
    *puVar4 = (uint)!bVar2;
  }
  return;
}

