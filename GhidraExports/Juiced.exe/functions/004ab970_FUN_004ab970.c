// FUN_004ab970 at 004ab970

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ab970(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8c;
  int local_88;
  undefined1 local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar4 = (undefined4 *)(param_1 + 0x70);
  local_88 = 8;
  do {
    if (puVar4[-8] == 0) {
      if (puVar4[-7] == 0) {
        if (puVar4[-6] == 0) {
          if ((undefined2 *)puVar4[-5] != (undefined2 *)puVar4[-4]) {
            *(undefined2 *)puVar4[-5] = 0;
            puVar4[-4] = puVar4[-5];
          }
          if ((undefined2 *)puVar4[-1] != (undefined2 *)*puVar4) {
            *(undefined2 *)puVar4[-1] = 0;
            *puVar4 = puVar4[-1];
          }
        }
        else {
          if (&DAT_0075ffe0 + puVar4[-6] * 4 != puVar4 + -5) {
                    /* WARNING: Subroutine does not return */
            FUN_004093f0();
          }
          if ((undefined2 *)puVar4[-1] != (undefined2 *)*puVar4) {
            *(undefined2 *)puVar4[-1] = 0;
            *puVar4 = puVar4[-1];
          }
          iVar3 = *(int *)(param_1 + 0x404 + puVar4[-6] * 4);
          if (1 < iVar3) {
            FUN_0059c000("  (%d)",iVar3);
            FUN_0040abc0();
          }
          local_8c = (int)ROUND((float)puVar4[3]);
LAB_004abc19:
          FUN_004a3a30(local_8c,local_84);
          FUN_0040abc0();
        }
      }
      else {
        puVar1 = puVar4 + -5;
        if (&DAT_0075fea0 + puVar4[-7] * 4 != puVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        puVar2 = puVar4 + -1;
        if ((undefined2 *)puVar4[-1] != (undefined2 *)*puVar4) {
          *(undefined2 *)puVar4[-1] = 0;
          *puVar4 = *puVar2;
        }
        iVar3 = puVar4[-7];
        if (iVar3 != 0x11) {
          if ((((iVar3 == 3) || (iVar3 == 4)) || (iVar3 == 5)) || (iVar3 == 6)) {
            if (*(float *)(param_1 + 0x44) <= 30.0) {
              local_8c = (int)ROUND((float)puVar4[3]);
            }
            else {
              if (puVar1 != &DAT_007600a0) {
                    /* WARNING: Subroutine does not return */
                FUN_004093f0();
              }
              if ((undefined2 *)*puVar2 != (undefined2 *)*puVar4) {
                *(undefined2 *)*puVar2 = 0;
                *puVar4 = *puVar2;
              }
              local_8c = (int)ROUND((float)puVar4[3]);
            }
          }
          else if (iVar3 == 1) {
            if (30.0 < *(float *)(param_1 + 0x48)) {
              if (puVar1 != &DAT_007600a0) {
                    /* WARNING: Subroutine does not return */
                FUN_004093f0();
              }
              thunk_FUN_0106b270();
              local_8c = (int)ROUND((float)puVar4[3]);
            }
            else {
              local_8c = (int)ROUND((float)puVar4[3]);
            }
          }
          else {
            local_8c = (int)ROUND((float)puVar4[3]);
          }
          goto LAB_004abc19;
        }
      }
    }
    puVar4 = puVar4 + 0xe;
    local_88 = local_88 + -1;
    if (local_88 == 0) {
      return;
    }
  } while( true );
}

