
/* ==== __fload_withFB @ 007e2865 ==== 
 * signature: uint __fastcall __fload_withFB(undefined4 param_1, int param_2)
 * body: 007e2865-007e28a7
 * note: Analysis correction: __fload_withFB returns at 007e2876 and 007e28a7; both branches load an FP value and RET. Original bytes unchanged.
 */

/* Analysis correction: __fload_withFB returns at 007e2876 and 007e28a7; both branches load an FP
   value and RET. Original bytes unchanged. */

uint __fastcall __fload_withFB(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 4) & 0x7ff00000;
  if (uVar1 != 0x7ff00000) {
    return uVar1;
  }
  return *(uint *)(param_2 + 4);
}


