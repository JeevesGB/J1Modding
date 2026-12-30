// FUN_0040d1d0 at 0040d1d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d1d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar6;
  char *pcVar7;
  undefined1 local_4 [4];
  
  if (DAT_0079d75c == 0) {
    pcVar7 = "audio";
    DAT_0079d75c = 1;
    iVar2 = FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),"audio",local_4,0);
    if (iVar2 != 0) {
      if (*(int *)(unaff_ESI + 0x44) == 0) {
        uVar3 = thunk_FUN_0041d08b(pcVar7);
        *(undefined4 *)(unaff_ESI + 0x44) = uVar3;
      }
      if (*(undefined4 **)(unaff_ESI + 0x48) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(unaff_ESI + 0x48))(1);
        *(undefined4 *)(unaff_ESI + 0x48) = 0;
      }
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar2 = (**(code **)(*(int *)*puVar4 + 4))(0x5c,8);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)
                 FUN_00408b60(*(undefined4 *)(unaff_ESI + 0x44),unaff_EBX,0,PTR_s_music_007106cc);
      }
      puVar1 = *(undefined4 **)(unaff_ESI + 0x48);
      if (puVar1 != puVar4) {
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
          *(undefined4 *)(unaff_ESI + 0x48) = 0;
        }
        *(undefined4 **)(unaff_ESI + 0x48) = puVar4;
      }
      piVar5 = *(int **)(*(int *)(SUB_0075dc74 + 0x48) + 8);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 0xec))();
        _DAT_0079d758 = (**(code **)(*piVar5 + 0x34))();
      }
      if (unaff_EBX != 0) {
        FUN_00401580();
      }
    }
  }
  return;
}

