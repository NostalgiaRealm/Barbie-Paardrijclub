
/* ==== FUN_0044fed0 @ 0044fed0 ==== 
 * signature: bool __fastcall FUN_0044fed0(int param_1)
 * body: 0044fed0-0044fee0
 */

bool __fastcall FUN_0044fed0(int param_1)

{
  int iVar1;
  
  iVar1 = _AIL_quick_status_4(*(undefined4 *)(param_1 + 0x1c));
  return (bool)('\x01' - (iVar1 != 1));
}


