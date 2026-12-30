// thunk_FUN_0105f040 at 004e8700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0105f040(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = thunk_FUN_01058cd0();
  if (iVar1 == 0) {
    uStack_210 = 1;
    uStack_20c = 0;
    uStack_214 = uVar2;
    if (DAT_007691a4 == DAT_007691ac) {
      FUN_00599960(DAT_007691a4,&uStack_214,1,1);
    }
    else {
      iVar1 = 0;
      if (DAT_007691a4 != (undefined4 *)0x0) {
        *DAT_007691a4 = uVar2;
        DAT_007691a4[1] = 1;
        DAT_007691a4[2] = 0;
        iVar1 = *(int *)(DAT_01056d04 + thunk_FUN_0040acbd + 1);
      }
      DAT_007691a4 = (undefined4 *)(iVar1 + 0xc);
    }
    uVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        uVar2 = *(undefined4 *)(param_1 + 4);
        iVar1 = thunk_FUN_0105de20(uVar2);
        if (iVar1 == 0) {
          uVar2 = thunk_FUN_01066410(uVar2,uVar3);
          if (DAT_007691b4 == DAT_007691bc) {
            thunk_FUN_01064a10(&DAT_007691b0,DAT_007691b4,uVar2,1,1);
          }
          else {
            if (DAT_007691b4 != 0) {
              thunk_FUN_0105cf60(uVar2);
            }
            DAT_007691b4 = DAT_007691b4 + 0x208;
          }
          FUN_004e6630();
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 8));
    }
    FUN_004e8220();
  }
  return;
}

