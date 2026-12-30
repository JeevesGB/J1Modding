// doexit at 00c55a4a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (DAT_00f18834 == 1) {
    uVar1 = (*DAT_0104d612)(param_1);
    (*DAT_0104d69e)(uVar1);
  }
  _DAT_00f18830 = 1;
  DAT_00f1882c = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_00f1b6b0 != (undefined4 *)0x0) {
      DAT_00f1b6ac = DAT_00f1b6ac + -1;
      bVar3 = DAT_00f1b6ac < DAT_00f1b6b0;
      while (!bVar3) {
        if ((code *)*DAT_00f1b6ac != (code *)0x0) {
          (*(code *)*DAT_00f1b6ac)();
        }
        DAT_00f1b6ac = DAT_00f1b6ac + -1;
        bVar3 = DAT_00f1b6ac < DAT_00f1b6b0;
      }
    }
    puVar2 = &DAT_00df7308;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_00df7310);
  }
  puVar2 = &DAT_00df7314;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_00df731c);
  if (param_3 == 0) {
    DAT_00f18834 = 1;
    ___crtExitProcess(param_1);
  }
  return;
}

