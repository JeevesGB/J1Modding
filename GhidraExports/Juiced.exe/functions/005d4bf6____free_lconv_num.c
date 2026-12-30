// ___free_lconv_num at 005d4bf6

/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2003 Release */

void ___free_lconv_num(undefined4 *param_1)

{
  undefined *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_1;
    if ((puVar1 != *(undefined **)PTR_PTR_00703b7c) && (puVar1 != PTR_DAT_00703b4c)) {
      _free(puVar1);
    }
    puVar1 = (undefined *)param_1[1];
    if ((puVar1 != *(undefined **)(PTR_PTR_00703b7c + 4)) && (puVar1 != PTR_DAT_00703b50)) {
      _free(puVar1);
    }
    puVar1 = (undefined *)param_1[2];
    if ((puVar1 != *(undefined **)(PTR_PTR_00703b7c + 8)) && (puVar1 != PTR_DAT_00703b54)) {
      _free(puVar1);
    }
  }
  return;
}

