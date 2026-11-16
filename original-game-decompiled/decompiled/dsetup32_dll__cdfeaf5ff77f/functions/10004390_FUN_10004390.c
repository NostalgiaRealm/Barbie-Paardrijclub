
/* ==== FUN_10004390 @ 10004390 ==== 
 * signature: undefined __stdcall FUN_10004390(undefined4 * param_1)
 * body: 10004390-100043a8
 */

void FUN_10004390(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    UnmapViewOfFile((LPCVOID)*param_1);
  }
  return;
}


