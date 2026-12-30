// FUN_00540430 at 00540430

bool __fastcall FUN_00540430(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(&DAT_0079c9e4 + param_2 * 8);
  if (iVar1 != 0) {
    *(int *)(&DAT_0079c9e4 + param_2 * 8) = iVar1 + -1;
  }
  piVar2 = (int *)(&DAT_0079c9e0)[param_2 * 2];
  puVar3 = (undefined4 *)&DAT_00000004;
  iVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,local_4,4,iVar1 == 0);
  if (iVar1 != 0) {
    piVar2 = (int *)((-(uint)(iVar1 != 1) & 0x10101011) + 0xefefefef);
  }
  *puVar3 = piVar2;
  return piVar2 != (int *)0xefefefef;
}

