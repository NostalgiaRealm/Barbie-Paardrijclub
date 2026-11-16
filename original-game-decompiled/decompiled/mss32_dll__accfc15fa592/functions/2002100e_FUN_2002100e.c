
/* ==== FUN_2002100e @ 2002100e ==== 
 * signature: int __fastcall FUN_2002100e(uint param_1)
 * body: 2002100e-2002100f
 */

int __fastcall FUN_2002100e(uint param_1)

{
  return (param_1 >> 8 & 0xff) + (param_1 & 0xff) * 0x100;
}


