
/* ==== FUN_50014270 @ 50014270 ==== 
 * signature: undefined __cdecl FUN_50014270(int * param_1)
 * body: 50014270-5001429f
 */

void __cdecl FUN_50014270(int *param_1)

{
  undefined *puVar1;
  
  DAT_5004e60c = DAT_5004e60c + 1;
  param_1[5] = DAT_5004e60c;
  puVar1 = PTR_LOOP_5004e5fc;
  param_1[1] = (int)PTR_LOOP_5004e5fc;
  *param_1 = (int)&PTR_LOOP_5004e5f8;
  *(int **)puVar1 = param_1;
  *(int **)(*param_1 + 4) = param_1;
  DAT_5004e5f0 = DAT_5004e5f0 + 1;
  return;
}


