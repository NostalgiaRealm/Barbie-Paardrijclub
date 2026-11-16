
/* ==== FUN_20020af5 @ 20020af5 ==== 
 * signature: int __fastcall FUN_20020af5(uint param_1)
 * body: 20020af5-20020aff
 */

int __fastcall FUN_20020af5(uint param_1)

{
  return (param_1 & 0xff00) * 0x100 + ((param_1 & 0xff0000) >> 8) + param_1 * 0x1000000 +
         (param_1 >> 0x18);
}


