
/* ==== FUN_700416c0 @ 700416c0 ==== 
 * signature: undefined __cdecl FUN_700416c0(uint * param_1, byte param_2, int param_3)
 * body: 700416c0-700416d0
 */

void __cdecl FUN_700416c0(uint *param_1,byte param_2,int param_3)

{
  *param_1 = *param_1 | param_3 << (param_2 & 0x1f);
  return;
}


