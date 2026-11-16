
/* ==== FUN_beb07c00 @ beb07c00 ==== 
 * signature: undefined __cdecl FUN_beb07c00(undefined4 * param_1, undefined4 * param_2, float param_3)
 * body: beb07c00-beb07e22
 */

void __cdecl FUN_beb07c00(undefined4 *param_1,undefined4 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float local_8;
  float local_4;
  
  local_8 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      local_8 = local_8 + 6.2831855;
    } while (local_8 < 0.0);
  }
  if (0x40c90fdb < (int)local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (6.2831855 < local_8);
  }
  if ((int)local_8 < 0x4096cbe5) {
    if ((int)local_8 < 0x40490fdc) {
      lVar3 = __ftol();
      local_4 = *(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
    else {
      lVar3 = __ftol();
      local_4 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
  }
  else {
    lVar3 = __ftol();
    local_4 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
  }
  local_8 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      param_3 = param_3 + 6.2831855;
      local_8 = param_3;
    } while (param_3 < 0.0);
  }
  if (0x40c90fdb < (int)local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (6.2831855 < local_8);
  }
  if ((int)local_8 < 0x4096cbe5) {
    if (0x40490fdb < (int)local_8) {
      lVar3 = __ftol();
      local_8 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb07de8;
    }
    if (0x3fc90fdb < (int)local_8) {
      lVar3 = __ftol();
      local_8 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb07de8;
    }
  }
  lVar3 = __ftol();
  local_8 = *(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
LAB_beb07de8:
  fVar1 = (float)param_2[2];
  fVar2 = (float)param_2[1];
  param_1[1] = (float)param_2[1] * local_8 - (float)param_2[2] * local_4;
  *param_1 = *param_2;
  param_1[2] = fVar1 * local_8 + fVar2 * local_4;
  return;
}


