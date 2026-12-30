// FUN_0055a280 at 0055a280

undefined4 FUN_0055a280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar2 = FUN_0055a410(unaff_ESI + 4);
  if (iVar2 != *(int *)(unaff_ESI + 8)) {
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x14) + 4) + 4) + 8 + *(int *)(iVar2 + 0x14)
                    );
    *piVar1 = *piVar1 + 1;
    *unaff_EDI = *(undefined4 *)(iVar2 + 0x14);
    return 1;
  }
  iVar2 = FUN_0055a090(unaff_ESI,*(undefined4 *)(unaff_ESI + 0x18),*(undefined4 *)(unaff_ESI + 0x1c)
                       ,param_1,param_2,param_3,param_4,&param_1);
  if (iVar2 != 0) {
    *unaff_EDI = param_1;
    return 1;
  }
  return 0;
}

