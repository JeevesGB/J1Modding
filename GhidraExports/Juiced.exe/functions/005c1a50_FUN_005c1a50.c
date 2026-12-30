// FUN_005c1a50 at 005c1a50

void FUN_005c1a50(void)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_EDI;
  
  FUN_005c2ed0(unaff_EDI,in_EAX);
  piVar7 = (int *)unaff_EDI[5];
  uVar6 = 0;
  *unaff_EDI = &PTR_FUN_006fe048;
  if (unaff_EDI[4] != 0) {
    do {
      puVar2 = (undefined4 *)(**(code **)(*piVar7 + 0x34))();
      puVar1 = (undefined4 *)*puVar2;
      uVar3 = (**(code **)(*piVar7 + 0x2c))();
      iVar4 = (*(code *)*puVar1)(puVar2,&DAT_006e8474,uVar3);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      piVar5 = (int *)(**(code **)(*piVar7 + 0x38))();
      (**(code **)(*piVar5 + 0x30))(piVar5,&stack0xffffffb4,1);
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 0xb;
    } while (uVar6 < (uint)unaff_EDI[4]);
  }
  return;
}

