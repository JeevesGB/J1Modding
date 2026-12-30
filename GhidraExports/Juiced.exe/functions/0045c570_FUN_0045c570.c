// FUN_0045c570 at 0045c570

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0045cba2) */

void FUN_0045c570(int param_1,undefined4 param_2)

{
  char *_Source;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar3 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (DAT_0075e02c != DAT_007181d4) {
    DAT_0075e02c = iVar3;
    *(undefined4 *)(param_1 + 0x13c) = 1;
    if (*(int *)(param_1 + 0xc) == 0) {
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar3 = FUN_005af7a0();
        if (iVar3 != 0) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x13c);
          if (*(int *)(param_1 + 0x18) != iVar1) {
            _Source = (char *)(iVar3 + 0x28);
            *(int *)(param_1 + 0x18) = iVar1;
            puVar2 = (undefined1 *)FUN_005ca650(_Source,&DAT_006f0b58);
            if (puVar2 != (undefined1 *)0x0) {
              *puVar2 = 0;
            }
            FUN_0045b5d0(*(undefined4 *)(param_1 + 0x10),_Source,1);
            iVar3 = *(int *)(SUB_0075dc74 + 0x6c);
            _strncpy((char *)(iVar3 + 0x30),_Source,0x20);
            iVar1 = DAT_0075df6c;
            bVar6 = DAT_0075df6c != 0;
            *(undefined1 *)(iVar3 + 0x4f) = 0;
            if ((bVar6) && (*(int *)(iVar1 + 0xc) != 0)) {
              thunk_FUN_0106ab00(_Source);
            }
          }
          FUN_005a9950(param_2,"LOCKED",1);
        }
        if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) == 0)) {
          uVar5 = 0;
          uVar4 = 0;
          if (*(int *)(*(int *)(param_1 + 0x14) + 0x120) -
              *(int *)(*(int *)(param_1 + 0x14) + 0x11c) >> 2 != 0) {
            do {
              iVar3 = *(int *)(param_1 + 0x14);
              if (((int)uVar5 < 0) ||
                 (*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2 <= (int)uVar5)) {
                iVar3 = 0;
              }
              else {
                iVar3 = *(int *)(*(int *)(iVar3 + 0x11c) + uVar5 * 4);
              }
              iVar3 = FUN_005ca650(iVar3 + 0x28,&DAT_0075dfa0);
              uVar4 = uVar5;
            } while ((iVar3 == 0) &&
                    (uVar5 = uVar5 + 1, uVar4 = 0,
                    uVar5 < (uint)(*(int *)(*(int *)(param_1 + 0x14) + 0x120) -
                                   *(int *)(*(int *)(param_1 + 0x14) + 0x11c) >> 2)));
          }
          iVar3 = *(int *)(param_1 + 0x14);
          if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) - 1U < uVar4) {
            uVar4 = 0;
          }
          iVar1 = *(int *)(iVar3 + 0x184);
          *(uint *)(iVar3 + 0x13c) = uVar4;
          if ((((iVar1 != 0) && (-1 < (int)uVar4)) &&
              ((int)uVar4 < *(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2)) &&
             (*(int *)(*(int *)(iVar3 + 0x11c) + uVar4 * 4) != 0)) {
            FUN_005b2390();
            iVar3 = *(int *)(iVar1 + 0x108);
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
              *(undefined4 *)(iVar3 + 0x18) = 1;
              *(undefined4 *)(iVar3 + 0x1c) = 0;
              *(undefined4 *)(iVar3 + 0x20) = 0;
              *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
            }
            FUN_005b4e60();
          }
          *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x178) = 0;
        }
      }
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_005aeb60();
    iVar3 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(iVar3 + 0x34);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 0;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 0;
    FUN_00409370();
    FUN_0041d1f5();
    return;
  }
  DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
  __break();
}

