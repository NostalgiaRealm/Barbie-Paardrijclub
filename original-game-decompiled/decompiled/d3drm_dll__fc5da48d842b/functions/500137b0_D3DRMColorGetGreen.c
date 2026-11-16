
/* ==== D3DRMColorGetGreen @ 500137b0 ==== 
 * signature: float10 __stdcall D3DRMColorGetGreen(uint param_1)
 * body: 500137b0-500137d4
 */

float10 D3DRMColorGetGreen(uint param_1)

{
                    /* 0x137b0  3  D3DRMColorGetGreen */
  return (float10)(param_1 >> 8 & 0xff) * (float10)0.003921569;
}


