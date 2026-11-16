
/* ==== D3DRMCreateColorRGB @ 50013590 ==== 
 * signature: uint __stdcall D3DRMCreateColorRGB(void)
 * body: 50013590-5001365e
 */

uint D3DRMCreateColorRGB(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
                    /* 0x13590  5  D3DRMCreateColorRGB */
  lVar1 = __ftol();
  lVar2 = __ftol();
  lVar3 = __ftol();
  return (uint)lVar3 | ((uint)lVar1 | 0xffffff00) << 0x10 | (int)lVar2 << 8;
}


