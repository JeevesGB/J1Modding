// FUN_005b86b0 at 005b86b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b86b0(void)

{
  double dVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  _DAT_0075cbf8 = 0xffffd8f0;
  local_c = 1;
  do {
    dVar1 = (double)local_c;
    local_c = local_c + 1;
    local_8 = (undefined4)
              (longlong)
              ROUND((((1024.0 / dVar1) * 0.3010299956639812) / 0.6020599913279624) * -1000.0);
    *(undefined4 *)(local_c * 4 + 0x75cbf4) = local_8;
  } while (local_c < 0x400);
  _DAT_0075dbf4 = 0;
  return;
}

