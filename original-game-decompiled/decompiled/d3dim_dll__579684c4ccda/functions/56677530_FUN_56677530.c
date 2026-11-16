
/* ==== FUN_56677530 @ 56677530 ==== 
 * signature: undefined __cdecl FUN_56677530(undefined4 * param_1)
 * body: 56677530-566775b8
 */

void __cdecl FUN_56677530(undefined4 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __ftol();
  lVar2 = __ftol();
  *param_1 = CONCAT31((uint3)((int)lVar2 << 0x10) | (uint3)((ulonglong)lVar1 >> 8) & 0xffff,
                      (char)lVar1);
  return;
}


