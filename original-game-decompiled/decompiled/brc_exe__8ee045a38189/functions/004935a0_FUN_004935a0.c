
/* ==== FUN_004935a0 @ 004935a0 ==== 
 * signature: undefined __stdcall FUN_004935a0(undefined2 * param_1, undefined2 * param_2)
 * body: 004935a0-004935cb
 */

void FUN_004935a0(undefined2 *param_1,undefined2 *param_2)

{
  tagPOINT local_8;
  
  GetCursorPos(&local_8);
  *param_1 = (undefined2)local_8.x;
  *param_2 = (undefined2)local_8.y;
  return;
}


