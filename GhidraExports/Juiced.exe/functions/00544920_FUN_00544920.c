// FUN_00544920 at 00544920

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_00544920(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int unaff_EBX;
  char *unaff_ESI;
  undefined4 *puVar8;
  uint uStack_8c;
  undefined1 auStack_88 [4];
  char local_84 [44];
  char acStack_58 [72];
  int iStack_10;
  undefined4 uStack_c;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar5 = unaff_ESI;
  do {
    cVar2 = *pcVar5;
    pcVar5[(int)(local_84 + -(int)unaff_ESI)] = cVar2;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = _strrchr(local_84,0x5c);
  *pcVar5 = '_';
  pcVar5 = pcVar5 + 1;
  (**(code **)*param_1)();
  puVar3 = (undefined4 *)&stack0xffffff73;
  do {
    puVar8 = puVar3;
    puVar3 = (undefined4 *)((int)puVar8 + 1);
  } while (*(char *)((int)puVar8 + 1) != '\0');
  puVar3 = (undefined4 *)*param_2;
  *(undefined4 *)((int)puVar8 + 1) = 0x6468732e;
  *(undefined1 *)((int)puVar8 + 5) = 0;
  iVar6 = (*(code *)*puVar3)(&uStack_8c,0);
  if (iVar6 == 0) {
    *(undefined4 *)(iStack_10 + 0x13c) = 0;
  }
  else {
    iVar6 = -(int)unaff_ESI;
    do {
      cVar2 = *unaff_ESI;
      unaff_ESI[(int)(acStack_58 + iVar6)] = cVar2;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar2 != '\0');
    pcVar7 = _strrchr(acStack_58,0x5c);
    builtin_strncpy(pcVar7,"_shadowMaps.txb",0x10);
    iVar6 = (**(code **)*param_2)(acStack_58,0,&stack0xffffff64);
    if (iVar6 != 0) {
      FUN_005c9740(uStack_c,&stack0xffffff6c,0,iStack_10 + 0x13c);
      iVar6 = *(int *)(*(int *)(pcVar5 + 4) + 4);
      *(int *)(pcVar5 + iVar6 + 8) = *(int *)(pcVar5 + iVar6 + 8) + -1;
      pcVar5 = pcVar5 + iVar6 + 4;
      uVar4 = *(uint *)(pcVar5 + 4);
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (*(code *)**(undefined4 **)pcVar5)(0);
        }
        else {
          (*(code *)**(undefined4 **)pcVar5)(1);
        }
      }
    }
    iVar6 = *(int *)(unaff_EBX + 4);
    piVar1 = (int *)(&stack0xffffff6c + iVar6 + 8);
    *piVar1 = *piVar1 + -1;
    puVar3 = (undefined4 *)(&stack0xffffff6c + iVar6 + 4);
    uVar4 = *(uint *)((int)&uStack_8c + iVar6);
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar3)(0);
        return;
      }
      (**(code **)*puVar3)(1);
      return;
    }
  }
  return;
}

