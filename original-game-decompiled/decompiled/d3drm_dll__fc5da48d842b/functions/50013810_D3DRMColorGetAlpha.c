
/* ==== D3DRMColorGetAlpha @ 50013810 ==== 
 * signature: float10 __stdcall D3DRMColorGetAlpha(uint param_1)
 * body: 50013810-50013835
 */

float10 D3DRMColorGetAlpha(uint param_1)

{
                    /* 0x13810  1  D3DRMColorGetAlpha */
  return (float10)(param_1 >> 0x18) * (float10)0.003921569;
}


