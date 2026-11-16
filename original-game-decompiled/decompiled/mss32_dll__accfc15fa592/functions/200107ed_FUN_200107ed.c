
/* ==== FUN_200107ed @ 200107ed ==== 
 * signature: int __stdcall FUN_200107ed(uint param_1)
 * body: 200107ed-200107ef
 */

int FUN_200107ed(uint param_1)

{
  return (param_1 & 0xff00) * 0x100 + ((param_1 & 0xff0000) >> 8) + param_1 * 0x1000000 +
         (param_1 >> 0x18);
}


