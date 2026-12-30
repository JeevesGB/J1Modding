// FUN_0055a850 at 0055a850

int * __fastcall FUN_0055a850(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  
  iVar1 = param_4;
  piStack_1c = (int *)0x0;
  puStack_20 = &param_4;
  uStack_24 = 0;
  puStack_28 = param_3;
  iStack_2c = 0x200;
  param_4 = 0;
  iVar2 = (**(code **)(*param_2 + 0x5c))(param_2,param_1);
  if (((-1 < iVar2) || (iVar2 = (**(code **)(*param_2 + 0x5c))(param_2,param_1), -1 < iVar2)) &&
     (iVar2 = (**(code **)(*piStack_1c + 0x4c))(piStack_1c,0,&iStack_2c,0,0), -1 < iVar2)) {
    puVar4 = puStack_28;
    for (; in_EAX != 0; in_EAX = in_EAX + -1) {
      puVar5 = puVar4;
      for (uVar3 = (uint)(iVar1 * param_1) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = iVar1 * param_1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + iStack_2c);
    }
    (**(code **)(*piStack_1c + 0x50))(piStack_1c,0);
  }
  return piStack_1c;
}

