// FUN_004f96fe at 004f96fe

undefined4 FUN_004f96fe(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *in_EAX;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar7;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*in_EAX + 4))(unaff_ESI + 5,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (param_5 != 0) {
    FUN_00401420();
    param_5 = 0;
  }
  piVar2 = param_4;
  pcVar5 = unaff_EBP;
  do {
    cVar1 = *pcVar5;
    pcVar5[iVar4 - (int)unaff_EBP] = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)(iVar4 + -1);
  do {
    puVar7 = puVar3;
    puVar3 = (undefined4 *)((int)puVar7 + 1);
  } while (*(char *)((int)puVar7 + 1) != '\0');
  *(undefined4 *)((int)puVar7 + 1) = 0x7461642e;
  *(undefined1 *)((int)puVar7 + 5) = 0;
  iVar6 = (**(code **)(*param_4 + 4))(iVar4,&param_2);
  if ((iVar6 != 0) && (iVar4 = FUN_004fcc20(piVar2,iVar4,&param_3,param_5), iVar4 != 0)) {
    *param_4 = param_3;
    FUN_0059ade0();
    return 1;
  }
  FUN_0059ade0();
  iVar4 = FUN_004fc040(piVar2,unaff_EBP);
  if (iVar4 != 0) {
    *param_4 = param_3;
    return 1;
  }
  return 0;
}

