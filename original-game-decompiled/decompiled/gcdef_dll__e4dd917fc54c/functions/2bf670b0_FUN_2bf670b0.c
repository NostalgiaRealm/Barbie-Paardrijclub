
/* ==== FUN_2bf670b0 @ 2bf670b0 ==== 
 * signature: undefined __cdecl FUN_2bf670b0(undefined4 * param_1)
 * body: 2bf670b0-2bf67229
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_2bf670b0(undefined4 *param_1)

{
  HRGN pHVar1;
  unkbyte10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  POINT local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  LONG local_10;
  LONG local_c;
  double local_8;
  
  fsin((float10)_DAT_2bf79b60 * (float10)6.28318 * (float10)0.002777777777777778);
  lVar3 = __ftol();
  fcos(extraout_ST1);
  local_48.x = (LONG)lVar3;
  lVar4 = __ftol();
  local_48.y = (LONG)lVar4;
  lVar5 = __ftol();
  local_40 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_3c = (undefined4)lVar5;
  lVar5 = __ftol();
  local_38 = (undefined4)lVar5;
  fVar2 = extraout_ST1_00;
  lVar5 = __ftol();
  local_34 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_30 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_2c = (undefined4)lVar5;
  local_8 = (double)((float10)-75.0 * fVar2);
  lVar5 = __ftol();
  local_28 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_24 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_20 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_1c = (undefined4)lVar5;
  lVar5 = __ftol();
  local_18 = (undefined4)lVar5;
  lVar5 = __ftol();
  local_14 = (undefined4)lVar5;
  local_10 = (LONG)lVar3;
  local_c = (LONG)lVar4;
  pHVar1 = CreatePolygonRgn(&local_48,8,2);
  *param_1 = pHVar1;
  return;
}


