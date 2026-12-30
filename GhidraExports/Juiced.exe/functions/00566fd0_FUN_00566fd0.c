// FUN_00566fd0 at 00566fd0

void FUN_00566fd0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  iVar6 = param_1;
  bVar8 = param_1 != 0;
  param_1 = 0xffffffff;
  if ((bVar8) || (iVar6 = DAT_0075e470, DAT_0075e470 != 0)) {
    iVar3 = param_2;
    if (**(int **)(iVar6 + 0x1c) <= param_2) {
      do {
        if (*(undefined4 **)(iVar6 + 0x1c) != (undefined4 *)0x0) {
          FUN_0056d600(&param_1,**(undefined4 **)(iVar6 + 0x1c));
          iVar3 = param_2;
        }
      } while (**(int **)(iVar6 + 0x1c) <= iVar3);
    }
    iVar1 = *(int *)(iVar6 + 0x1c);
    param_1 = *(int *)(iVar6 + 0x24);
    *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + 1;
    if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
      (**(code **)(iVar1 + 0x10))(*(int *)(iVar1 + 8) * iVar3 + *(int *)(iVar1 + 0x14));
    }
    uVar5 = *(uint *)(iVar1 + 8);
    puVar7 = (undefined4 *)(uVar5 * param_2 + *(int *)(iVar1 + 0x14));
    for (uVar4 = uVar5 >> 2; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
        uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *(undefined4 *)register0x00000010;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)register0x00000010;
      register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    iVar3 = param_2;
    DVar2 = GetTickCount();
    (*(code *)PTR_FUN_00719c74)
              (iVar6,"ctime",PTR_LAB_00719c40,(int)(DVar2 - *(int *)(iVar6 + 0x2c)) / 1000,iVar3);
    (*(code *)PTR_FUN_00719c7c)(iVar6,"player",PTR_LAB_00719c40,param_3,param_2);
  }
  return;
}

