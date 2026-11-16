
/* ==== FUN_50013500 @ 50013500 ==== 
 * signature: undefined * __stdcall FUN_50013500(uint param_1)
 * body: 50013500-50013528
 */

undefined * FUN_50013500(uint param_1)

{
  if (0x10 < ((param_1 & 0xffff) - 0x30c & 0x3fffffff)) {
    return (undefined *)0x0;
  }
  return (&PTR_FUN_5004d930)[param_1 & 0xffff];
}


