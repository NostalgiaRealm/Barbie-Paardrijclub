
/* ==== FUN_00404820 @ 00404820 ==== 
 * signature: undefined4 __cdecl FUN_00404820(undefined4 param_1)
 * body: 00404820-00404840
 */

undefined4 __cdecl FUN_00404820(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_004082ac != (code *)0x0) {
    iVar1 = (*DAT_004082ac)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


