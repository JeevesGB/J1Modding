// FUN_004296a0 at 004296a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004296a0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puStack_5c;
  char *pcStack_58;
  undefined4 *puStack_54;
  undefined4 local_48;
  undefined1 local_44 [64];
  undefined4 local_4;
  
  pcStack_58 = "%s.hdr";
  local_4 = DAT_0070374c;
  *(undefined4 *)(param_1 + 0xd10) = 1;
  puStack_5c = (undefined1 *)0x4296cf;
  puStack_54 = (undefined4 *)(param_1 + 0xccc);
  FUN_0059c000();
  puStack_54 = &local_48;
  pcStack_58 = (char *)0x0;
  puStack_5c = local_44;
  iVar6 = (**(code **)**(undefined4 **)(SUB_0075dc74 + 0xc))();
  if (iVar6 == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)(param_1 + 0x7bc);
  puVar7 = puVar1;
  (**(code **)*puStack_54)(puVar1,100);
  FUN_00426a30(param_1,puStack_5c);
  iVar6 = *(int *)(*(int *)(puStack_5c + 4) + 4);
  *(int *)(puStack_5c + iVar6 + 8) = *(int *)(puStack_5c + iVar6 + 8) + -1;
  puVar2 = (undefined4 *)(puStack_5c + iVar6 + 4);
  uVar4 = puVar2[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0059c000("%s.dat",param_1 + 0xccc);
  iVar6 = 0;
  (**(code **)**(undefined4 **)(SUB_0075dc74 + 0xc))(&pcStack_58,0,&puStack_5c);
  if (puVar7 != (undefined4 *)0x0) {
    (**(code **)*puVar7)(*(undefined4 *)(param_1 + 0xd0c),*(undefined4 *)(param_1 + 0x7c8));
    iVar5 = *(int *)(*(int *)(iVar6 + 4) + 4);
    piVar3 = (int *)(iVar5 + 8 + iVar6);
    *piVar3 = *piVar3 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar6);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    thunk_FUN_0105ca90();
    *(undefined4 *)(param_1 + 8) = *puVar1;
    *(undefined4 *)(param_1 + 0xd10) = 1;
    *(undefined4 *)(param_1 + 0x78) = 1;
    FUN_00426fb0();
    return 1;
  }
  return 0;
}

