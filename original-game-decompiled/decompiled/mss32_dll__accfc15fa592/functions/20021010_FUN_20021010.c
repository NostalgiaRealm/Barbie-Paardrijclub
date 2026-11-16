
/* ==== FUN_20021010 @ 20021010 ==== 
 * signature: int __fastcall FUN_20021010(uint param_1)
 * body: 20021010-2002101f
 */

int __fastcall FUN_20021010(uint param_1)

{
  return (param_1 >> 8 & 0xff) + (param_1 & 0xff) * 0x100;
}


