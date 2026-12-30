// FUN_004e9d50 at 004e9d50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004e9d50(short *param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EDI;
  bool bVar6;
  undefined2 local_38 [15];
  undefined2 local_1a;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(int *)(DAT_0075df6c + 0xe4) != -1) {
    return 0;
  }
  puVar2 = local_38;
  if (*param_1 != 0) {
    iVar4 = (int)param_1 - (int)puVar2;
    iVar5 = 0x10;
    do {
      if (iVar5 == 0) break;
      *puVar2 = *(undefined2 *)(iVar4 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (*(short *)(iVar4 + (int)puVar2) != 0);
  }
  *puVar2 = 0;
  local_1a = 0;
  if (param_2 != 0) {
    FUN_0059c000(":CPU%d",param_2);
    FUN_0059c0f0();
  }
  uVar3 = thunk_FUN_01066410(0xffffffff,(DAT_007691b4 - DAT_007691b0) / 0x208);
  if (DAT_007691b4 == DAT_007691bc) {
    thunk_FUN_01064a10(&DAT_007691b0,DAT_007691b4,uVar3,1,1);
  }
  else {
    if (DAT_007691b4 != 0) {
      thunk_FUN_0105cf60(uVar3);
    }
    DAT_007691b4 = DAT_007691b4 + 0x208;
  }
  if ((DAT_0075df64 != 0) && (DAT_0075e020 != (int *)0x0)) {
    (**(code **)(*DAT_0075e020 + 0x2c))();
    piVar1 = DAT_0075e020;
    *(undefined4 *)(DAT_007691b4 + -0x200) = unaff_EDI;
    iVar5 = DAT_007691b4;
    uVar3 = (**(code **)(*piVar1 + 0x38))();
    piVar1 = DAT_0075e024;
    bVar6 = DAT_0075e024 != (int *)0x0;
    *(undefined4 *)(iVar5 + -0x1fc) = uVar3;
    if (bVar6) {
      (**(code **)(*piVar1 + 0x18))();
      (**(code **)(*DAT_0075e024 + 0x38))();
      (**(code **)(*DAT_0075e024 + 0x10))
                (*(int *)(SUB_0075dc74 + 100) + 0x328,*(int *)(SUB_0075dc74 + 100) + 0x368);
    }
  }
  return 1;
}

