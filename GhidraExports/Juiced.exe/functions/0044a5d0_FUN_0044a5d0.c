// FUN_0044a5d0 at 0044a5d0

void __fastcall FUN_0044a5d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_0075df6c != 0) {
    return;
  }
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4);
  if ((iVar1 != 5) && (iVar1 != 7)) {
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10) + 0x1c);
  if (*(float *)(*(int *)(param_2 + 0x494) + 0xf0) < 5.0) {
    return;
  }
  puVar2 = (undefined4 *)(param_3 + 0x74);
  if (*(undefined2 **)(param_3 + 0x74) != *(undefined2 **)(param_3 + 0x78)) {
    **(undefined2 **)(param_3 + 0x74) = 0;
    *(undefined4 *)(param_3 + 0x78) = *puVar2;
  }
  if (*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) >> 2 == *(int *)(iVar1 + 100)) {
    if (*(int *)(iVar1 + 0x54) == 0) {
      if (*(int *)(iVar1 + 0x5c) == 0) {
        return;
      }
      FUN_0042e410();
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_0042e410();
      FUN_00456200(puVar2,0x40000000);
      goto LAB_0044a895;
    }
    if (param_2 != *(int *)(*(int *)(iVar1 + 0x48) + 8)) {
      FUN_0042e410();
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_0040abc0();
    }
  }
  else {
    *(int *)(iVar1 + 100) = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) >> 2;
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_0042e410();
    FUN_0040abc0();
  }
  FUN_0042e410();
  FUN_00456200(puVar2,0x40000000);
LAB_0044a895:
  FUN_005a86c0("CLICK",0x3f800000);
  return;
}

