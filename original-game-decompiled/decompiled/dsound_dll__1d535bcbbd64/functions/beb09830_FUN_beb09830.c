
/* ==== FUN_beb09830 @ beb09830 ==== 
 * signature: undefined4 * __fastcall FUN_beb09830(undefined4 * param_1)
 * body: beb09830-beb09850
 */

undefined4 * __fastcall FUN_beb09830(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_beb0c900;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x13));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  return param_1;
}


