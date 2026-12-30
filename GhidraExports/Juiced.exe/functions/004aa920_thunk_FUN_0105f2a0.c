// thunk_FUN_0105f2a0 at 004aa920

void thunk_FUN_0105f2a0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  undefined4 *puVar4;
  int iVar5;
  
  *(undefined4 *)(in_EAX + 0x3c0) = 0;
  iVar3 = DAT_007181d4;
  *(undefined4 *)(in_EAX + 0x454) = 0;
  *(undefined4 *)(in_EAX + 0x458) = 0;
  *(undefined4 *)(in_EAX + 0x45c) = 0;
  puVar4 = (undefined4 *)(in_EAX + 0x60);
  iVar5 = 8;
  while( true ) {
    if ((undefined2 *)puVar4[-1] != (undefined2 *)*puVar4) {
      *(undefined2 *)puVar4[-1] = 0;
      *puVar4 = puVar4[-1];
    }
    uVar1 = puVar4[-1];
    puVar4[-1] = uVar1;
    puVar4[-1] = uVar1;
    uVar1 = *puVar4;
    *puVar4 = uVar1;
    *puVar4 = uVar1;
    iVar2 = puVar4[1];
    if (iVar2 == iVar3) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    uVar1 = puVar4[2];
    puVar4[1] = puVar4[1];
    puVar4[2] = uVar1;
    puVar4[1] = iVar2;
    puVar4[2] = uVar1;
    if ((undefined2 *)puVar4[3] != (undefined2 *)puVar4[4]) {
      *(undefined2 *)puVar4[3] = 0;
      puVar4[4] = puVar4[3];
    }
    uVar1 = puVar4[3];
    puVar4[3] = puVar4[-1];
    puVar4[-1] = uVar1;
    uVar1 = puVar4[4];
    puVar4[4] = *puVar4;
    *puVar4 = uVar1;
    iVar2 = puVar4[5];
    if (iVar2 == iVar3) break;
    uVar1 = puVar4[6];
    puVar4[5] = puVar4[1];
    puVar4[6] = puVar4[2];
    puVar4[1] = iVar2;
    puVar4[2] = uVar1;
    puVar4 = puVar4 + 0xe;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

