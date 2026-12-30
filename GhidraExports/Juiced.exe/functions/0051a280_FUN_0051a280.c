// FUN_0051a280 at 0051a280

undefined4 __thiscall FUN_0051a280(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  int local_4;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  if (iVar2 == 0) {
    FUN_005da51b(*unaff_EDI,0x10,0x10,0,0,0x15,1,&stack0xfffffff0);
    FUN_0059ad40("missing texture %s\n");
  }
  else {
    FUN_005dc744(*unaff_EDI,unaff_retaddr,param_2,&stack0xfffffff0);
  }
  iVar2 = *(int *)(local_4 + 4);
  *(int *)(&stack0x00000000 + iVar2) = *(int *)(&stack0x00000000 + iVar2) + -1;
  uVar1 = *(uint *)(&stack0x00000000 + iVar2);
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      uVar3 = 0;
      (*(code *)**(undefined4 **)((int)&local_4 + iVar2))();
      return uVar3;
    }
    (*(code *)**(undefined4 **)((int)&local_4 + iVar2))(1);
  }
  return unaff_ESI;
}

