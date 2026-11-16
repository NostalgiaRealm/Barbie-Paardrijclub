
/* ==== FUN_50011280 @ 50011280 ==== 
 * signature: uint __cdecl FUN_50011280(undefined4 * param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7)
 * body: 50011280-500113b5
 */

uint __cdecl
FUN_50011280(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = param_2;
  local_14 = param_3;
  local_10 = param_4;
  pfVar2 = FUN_50012910(&local_18);
  if (pfVar2 == (float *)0x0) {
    uVar3 = FUN_500134b0(0x88760316);
    return uVar3;
  }
  fVar1 = local_18 * param_5 + local_14 * param_6 + local_10 * param_7;
  local_c = param_5 - local_18 * fVar1;
  local_8 = param_6 - local_14 * fVar1;
  local_4 = param_7 - fVar1 * local_10;
  pfVar2 = FUN_50012910(&local_c);
  if (pfVar2 == (float *)0x0) {
    uVar3 = FUN_500134b0(0x88760316);
    return uVar3;
  }
  param_1[1] = local_8 * local_10 - local_4 * local_14;
  param_1[2] = local_4 * local_18 - local_c * local_10;
  *param_1 = 2;
  param_1[5] = local_c;
  param_1[6] = local_8;
  param_1[3] = local_c * local_14 - local_8 * local_18;
  param_1[7] = local_4;
  param_1[9] = local_18;
  param_1[10] = local_14;
  param_1[0xb] = local_10;
  return 0;
}


