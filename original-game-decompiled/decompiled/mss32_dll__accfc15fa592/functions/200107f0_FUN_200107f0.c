
/* ==== FUN_200107f0 @ 200107f0 ==== 
 * signature: int __stdcall FUN_200107f0(uint param_1)
 * body: 200107f0-2001081a
 */

int FUN_200107f0(uint param_1)

{
  return (param_1 & 0xff00) * 0x100 + ((param_1 & 0xff0000) >> 8) + param_1 * 0x1000000 +
         (param_1 >> 0x18);
}


