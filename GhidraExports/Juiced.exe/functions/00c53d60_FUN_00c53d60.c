// FUN_00c53d60 at 00c53d60

undefined4 FUN_00c53d60(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 unaff_EDI;
  undefined1 *puStack_44;
  undefined1 auStack_2c [12];
  undefined1 local_20 [4];
  undefined1 auStack_1c [2];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  FUN_00c32bb0();
  puStack_44 = (undefined1 *)0xc53d88;
  iVar3 = FUN_00c336f0();
  pcVar2 = DAT_0104d72a;
  pcVar1 = DAT_0104d57e;
  if (iVar3 != 0) {
    return 0x80000c01;
  }
  DAT_00f17e30 = *(int *)(PTR_DAT_00fc0c94 + 4);
  puVar6 = (undefined1 *)0x41;
  do {
    puStack_44 = puVar6;
    (*pcVar2)(local_20,s______c___0103b7ac);
    puStack_44 = auStack_1c;
    uStack_19 = 0;
    iVar3 = (*DAT_0104d6ee)();
    if (iVar3 == 5) {
      uStack_1a = 0;
      if (DAT_00f17e30 < 5) {
        uVar4 = 0;
        uVar5 = 0x80000000;
      }
      else {
        uVar4 = 3;
        uVar5 = 0xc0000000;
      }
      puStack_44 = (undefined1 *)0x0;
      iVar3 = (*pcVar1)(local_20,uVar5,uVar4,0,3,0);
      if (iVar3 == -1) {
        return 0x80000c01;
      }
      (*DAT_0104d586)(iVar3);
    }
    puVar6 = puVar6 + 1;
    if (0x5a < (int)puVar6) {
      puStack_44 = auStack_2c;
      uVar4 = 0x20019;
      puStack_44 = (undefined1 *)
                   (*DAT_0104d8a6)(0x80000002,s_SYSTEM_CurrentControlSet_Service_0103b734,0);
      if (puStack_44 == (undefined1 *)0x0) {
        (*DAT_0104d89e)(unaff_EDI,s_Count_0103b72c,0,&stack0xffffffc8,&puStack_44,&stack0xffffffc4);
      }
      else {
        puStack_44 = (undefined1 *)0x0;
      }
      (*DAT_0104d8aa)(unaff_EDI);
      DAT_00f17e44 = 1;
      return uVar4;
    }
  } while( true );
}

