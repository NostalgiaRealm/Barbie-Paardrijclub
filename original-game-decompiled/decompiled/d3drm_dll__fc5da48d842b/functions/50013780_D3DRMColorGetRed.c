
/* ==== D3DRMColorGetRed @ 50013780 ==== 
 * signature: float10 __stdcall D3DRMColorGetRed(uint param_1)
 * body: 50013780-500137aa
 */

float10 D3DRMColorGetRed(uint param_1)

{
                    /* 0x13780  4  D3DRMColorGetRed */
  return (float10)((param_1 & 0xff0000) >> 0x10) * (float10)0.003921569;
}


