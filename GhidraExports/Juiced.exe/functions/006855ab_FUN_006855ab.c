// FUN_006855ab at 006855ab

void __fastcall FUN_006855ab(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_006e58f8;
  FUN_004eead0(param_1[0x43]);
  FUN_004eead0(param_1[0x49]);
  piVar1 = (int *)param_1[0x6c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x6c] = 0;
  }
  FUN_005fde53();
  FUN_005fde53();
  FUN_0064bb60();
  return;
}

