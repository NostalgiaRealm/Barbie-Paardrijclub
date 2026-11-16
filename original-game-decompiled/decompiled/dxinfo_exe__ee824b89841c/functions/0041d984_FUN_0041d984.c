
/* ==== FUN_0041d984 @ 0041d984 ==== 
 * signature: undefined __fastcall FUN_0041d984(undefined4 * param_1)
 * body: 0041d984-0041d991
 */

void __fastcall FUN_0041d984(undefined4 *param_1)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  return;
}


