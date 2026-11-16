
/* ==== FUN_700447e0 @ 700447e0 ==== 
 * signature: undefined4 __cdecl FUN_700447e0(LPCWSTR param_1, undefined4 * param_2)
 * body: 700447e0-700448a9
 */

undefined4 __cdecl FUN_700447e0(LPCWSTR param_1,undefined4 *param_2)

{
  char *local_54;
  char local_50 [80];
  
  local_54 = local_50;
  FUN_70054d60(local_50,param_1,0x50);
  if (*local_54 != '{') {
    return 0x80004005;
  }
  local_54 = local_54 + 1;
  FUN_70044750((int)param_2,(int *)&local_54,4,1);
  FUN_70044750((int)(param_2 + 1),(int *)&local_54,2,1);
  FUN_70044750((int)param_2 + 6,(int *)&local_54,2,1);
  FUN_70044750((int)(param_2 + 2),(int *)&local_54,8,0);
  if (*local_54 != '}') {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    return 0x80004005;
  }
  return 0;
}


