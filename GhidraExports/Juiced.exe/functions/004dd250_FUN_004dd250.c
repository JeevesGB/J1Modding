// FUN_004dd250 at 004dd250

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dd250(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined4 uStack_124;
  char *pcStack_120;
  char *pcStack_11c;
  undefined1 *puStack_118;
  undefined1 local_108 [3];
  undefined2 uStack_105;
  undefined1 auStack_94 [144];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(int *)(SUB_0075dc74 + 0x50) != 0) {
    piVar3 = *(int **)(param_1 + 0x4e4);
    pcVar7 = (char *)(*piVar3 + 0x1dc);
    pcVar8 = (char *)((int)&uStack_105 + 1);
    do {
      cVar2 = *pcVar7;
      *pcVar8 = cVar2;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    if (*(char *)((int)piVar3 + 0xf) != -1) {
      puVar9 = &uStack_105;
      do {
        pcVar8 = (char *)((int)puVar9 + 1);
        puVar9 = (undefined2 *)((int)puVar9 + 1);
      } while (*pcVar8 != '\0');
      *puVar9 = 0x62;
    }
    puStack_118 = (undefined1 *)((int)&uStack_105 + 1);
    pcStack_11c = "cars\\%s";
    pcStack_120 = (char *)0x4dd2da;
    FUN_0059c000();
    uStack_124 = *(undefined4 *)(SUB_0075dc74 + 0xc);
    puStack_118 = (undefined1 *)0x0;
    pcStack_11c = local_108;
    pcStack_120 = "audio";
    FUN_004f96d0();
    puVar6 = puStack_118;
    FUN_004f96d0(puStack_118,auStack_94,&puStack_118);
    FUN_005b9010(*(undefined4 *)(SUB_0075dc74 + 0x50),0,&uStack_124,1);
    iVar4 = *(int *)(_DAT_00000004 + 4);
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
    uVar5 = *(uint *)(iVar4 + 8);
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (*(code *)**(undefined4 **)(iVar4 + 4))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar4 + 4))(1);
      }
    }
    iVar4 = *(int *)(*(int *)(puVar6 + 4) + 4);
    *(int *)(puVar6 + iVar4 + 8) = *(int *)(puVar6 + iVar4 + 8) + -1;
    uVar5 = *(uint *)(puVar6 + iVar4 + 8);
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (*(code *)**(undefined4 **)(puVar6 + iVar4 + 4))(0);
      }
      else {
        (*(code *)**(undefined4 **)(puVar6 + iVar4 + 4))(1);
      }
    }
    puVar1 = (undefined4 *)(param_1 + 0x498);
    FUN_00492980(puVar1,param_1,*(undefined4 *)(param_1 + 0x4e4),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x510));
    (**(code **)(*(int *)*puVar1 + 0x28))(1);
    (**(code **)(*(int *)*puVar1 + 0x10))(0x3f800000);
  }
  return;
}

