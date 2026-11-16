
/* ==== FUN_70041570 @ 70041570 ==== 
 * signature: int __cdecl FUN_70041570(uint param_1)
 * body: 70041570-70041591
 */

int __cdecl FUN_70041570(uint param_1)

{
  if ((param_1 & 0xffffff00) == 0) {
    return 1;
  }
  return (-(uint)((param_1 & 0xffff0000) == 0) & 0xfffffffe) + 4;
}


