// FUN_00f97e8c at 00f97e8c

/* WARNING: Removing unreachable block (ram,0x00f97f21) */
/* WARNING: Removing unreachable block (ram,0x00f97f48) */

void FUN_00f97e8c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (*(code *)0x8b08538b)(0,0,0xf003f);
  if (iVar1 == 0) {
    uVar4 = FUN_00f97dfc(&LAB_0041c3c0,0x200);
    FID_conflict__wprintf(&LAB_00416408,uVar4);
  }
  else {
    iVar2 = (*(code *)0xbe182444)(iVar1,0x4162e8,0xf01ff);
    if (iVar2 == 0) {
      uVar4 = FUN_00f97dfc(&LAB_0041c3c0,0x200);
      FID_conflict__wprintf("PWv",uVar4);
    }
    else {
      iVar3 = (*(code *)0x8dffff34)(iVar2,1,0x41c3a0);
      if (iVar3 != 0) {
        FID_conflict__wprintf((char *)0x416318,0x4162f4);
        (*(code *)0xffff34a8)(1000);
        (*(code *)0xd5e81824)(iVar2,0x41c3a0);
        FID_conflict__wprintf(&LAB_00416384,0x416360);
      }
      iVar3 = (*(code *)0x4c8dba04)(iVar2);
      if (iVar3 == 0) {
        uVar4 = FUN_00f97dfc(&LAB_0041c3c0,0x200);
        FID_conflict__wprintf((char *)0x4163d0,uVar4);
      }
      else {
        FID_conflict__wprintf((char *)0x4163c0,0x41639c);
      }
      (*(code *)0xe80574c9)(iVar2);
    }
    (*(code *)0xe80574c9)(iVar1);
  }
  return;
}

