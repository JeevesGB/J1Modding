// FUN_005c51c0 at 005c51c0

void __fastcall FUN_005c51c0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_EBP;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  undefined1 local_10 [4];
  undefined4 uStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_006b5298;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = (undefined4 *)FUN_0059b040(local_10);
  local_4 = 0;
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  uVar3 = param_2 * param_3;
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(uVar3,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  uStack_c = 0xffffffff;
  if (unaff_EBP != 0) {
    FUN_00401420();
  }
  FUN_0040a111();
  return;
}

