// FUN_00f97ccc at 00f97ccc

void FUN_00f97ccc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_204 [512];
  
  iVar1 = (*(code *)0x83007655)(0,local_204,0x200);
  if (iVar1 == 0) {
    uVar2 = FUN_00f97dfc(&LAB_0041c3c0,0x200);
    FID_conflict__wprintf("Vv",0x41620c,uVar2);
  }
  else {
    iVar1 = (*(code *)0x8b08538b)(0,0,0xf003f);
    if (iVar1 == 0) {
      uVar2 = FUN_00f97dfc(&LAB_0041c3c0,0x200);
      FID_conflict__wprintf((char *)0x4162cc,uVar2);
    }
    else {
      iVar3 = (*(code *)0x184db4)(iVar1,&LAB_00416270,0x41624c,0xf01ff,0x10,2,1,local_204,0,0,
                                  &LAB_0041624b,0,0);
      if (iVar3 == 0) {
        uVar2 = FUN_00f97dfc(&LAB_0041c3c0,0x200);
        FID_conflict__wprintf(&LAB_004162b0,uVar2);
      }
      else {
        FID_conflict__wprintf((char *)0x4162a0,0x41627c);
        (*(code *)0xe80574c9)(iVar3);
      }
      (*(code *)0xe80574c9)(iVar1);
    }
  }
  return;
}

