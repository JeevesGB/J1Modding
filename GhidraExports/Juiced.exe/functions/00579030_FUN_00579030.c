// FUN_00579030 at 00579030

undefined4 FUN_00579030(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  iVar1 = *param_1;
  *(undefined1 *)(iVar1 + 0x110) = 0;
  *(undefined1 *)(iVar1 + 0x12f) = 0;
  *(undefined1 *)(iVar1 + 0x162) = 0;
  *(undefined4 *)(iVar1 + 0x1f0) = 0xffffffff;
  *(undefined4 *)(iVar1 + 500) = 0;
  *(undefined4 *)(iVar1 + 0x200) = 0;
  *(undefined4 *)(iVar1 + 0x204) = 0;
  *(undefined4 *)(iVar1 + 0x1fc) = 0;
  _free(*(void **)(iVar1 + 0x1f8));
  *(undefined4 *)(iVar1 + 0x1f8) = 0;
  *(undefined4 *)(iVar1 + 0x20c) = 0;
  _free(*(void **)(iVar1 + 0x208));
  *(undefined4 *)(iVar1 + 0x208) = 0;
  *(undefined4 *)(iVar1 + 0x218) = 0;
  *(undefined4 *)(iVar1 + 0x21c) = 0;
  *(undefined4 *)(iVar1 + 0x214) = 0;
  _free(*(void **)(iVar1 + 0x210));
  *(undefined4 *)(iVar1 + 0x210) = 0;
  *(undefined4 *)(iVar1 + 0x464) = 0;
  *(undefined4 *)(iVar1 + 0x468) = 0;
  *(undefined4 *)(iVar1 + 0x460) = 0;
  _free(*(void **)(iVar1 + 0x45c));
  *(undefined4 *)(iVar1 + 0x45c) = 0;
  *(undefined4 *)(iVar1 + 0x474) = 0;
  *(undefined4 *)(iVar1 + 0x478) = 0;
  *(undefined4 *)(iVar1 + 0x470) = 0;
  _free(*(void **)(iVar1 + 0x46c));
  iVar2 = *(int *)(iVar1 + 0x440);
  *(undefined4 *)(iVar1 + 0x46c) = 0;
  *(undefined4 *)(iVar1 + 0x220) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x228) = 2;
  do {
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x440) = 0;
      *(undefined4 *)(iVar1 + 0x44c) = 0;
      local_c = param_1;
      local_8 = &LAB_00579010;
      local_4 = 0;
      FUN_0057e280(*(undefined4 *)(*param_1 + 0x444),&LAB_00576b40,&local_c);
      *(undefined4 *)(iVar1 + 0x230) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x1b8) = 0;
      *(undefined4 *)(iVar1 + 0x1bc) = 0;
      *(undefined4 *)(iVar1 + 0x1b4) = 0;
      *(undefined4 *)(iVar1 + 0x22c) = 0;
      *(undefined4 *)(iVar1 + 0x438) = 0;
      *(undefined4 *)(iVar1 + 0x450) = 0;
      *(undefined1 *)(iVar1 + 0x234) = 0;
      *(undefined1 *)(iVar1 + 0x334) = 0;
      *(undefined2 *)(iVar1 + 0x6aa) = 0;
      *(undefined2 *)(iVar1 + 0x6e8) = 0;
      *(undefined2 *)(iVar1 + 0x74e) = 0;
      *(undefined2 *)(iVar1 + 0x7f2) = 0;
      *(undefined2 *)(iVar1 + 0x9f2) = 0;
      return 0;
    }
    iVar4 = *(int *)(*param_1 + 0x440);
    iVar2 = 0;
    while (iVar3 = iVar4, iVar3 != 0) {
      if (iVar3 == *(int *)(iVar1 + 0x440)) {
        if (iVar2 == 0) {
          *(undefined4 *)(*param_1 + 0x440) = *(undefined4 *)(iVar3 + 0x20);
        }
        else {
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(*(int *)(iVar1 + 0x440) + 0x20);
        }
        FUN_0057fc10();
        break;
      }
      iVar2 = iVar3;
      iVar4 = *(int *)(iVar3 + 0x20);
    }
    iVar2 = *(int *)(iVar1 + 0x440);
  } while( true );
}

