
/* ==== FUN_700510d0 @ 700510d0 ==== 
 * signature: uint __cdecl FUN_700510d0(uint param_1, int param_2, uint param_3)
 * body: 700510d0-700510e3
 */

uint __cdecl FUN_700510d0(uint param_1,int param_2,uint param_3)

{
  return (param_2 << 0x10 | param_1) ^ param_3;
}


