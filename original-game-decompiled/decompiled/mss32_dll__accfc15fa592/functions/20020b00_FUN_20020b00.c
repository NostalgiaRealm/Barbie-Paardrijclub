
/* ==== FUN_20020b00 @ 20020b00 ==== 
 * signature: int __fastcall FUN_20020b00(uint param_1)
 * body: 20020b00-20020b24
 */

int __fastcall FUN_20020b00(uint param_1)

{
  return (param_1 & 0xff00) * 0x100 + ((param_1 & 0xff0000) >> 8) + param_1 * 0x1000000 +
         (param_1 >> 0x18);
}


