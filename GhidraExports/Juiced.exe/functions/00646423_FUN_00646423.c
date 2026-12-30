// FUN_00646423 at 00646423

uint __fastcall FUN_00646423(float *param_1)

{
  float local_20;
  float local_1c;
  float local_18;
  
  if (0.0 <= *param_1) {
    if (1.0 < *param_1) {
      local_20 = 1.0;
    }
    else {
      local_20 = *param_1;
    }
  }
  else {
    local_20 = 0.0;
  }
  if (0.0 <= param_1[1]) {
    if (1.0 < param_1[1]) {
      local_1c = 1.0;
    }
    else {
      local_1c = param_1[1];
    }
  }
  else {
    local_1c = 0.0;
  }
  if (0.0 <= param_1[2]) {
    if (param_1[2] <= 1.0) {
      local_18 = param_1[2];
    }
    else {
      local_18 = 1.0;
    }
  }
  else {
    local_18 = 0.0;
  }
  return ((int)ROUND(local_20 * 31.0 + 0.5) << 6 | (int)ROUND(local_1c * 63.0 + 0.5)) << 5 |
         (int)ROUND(local_18 * 31.0 + 0.5);
}

