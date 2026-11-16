
/* ==== ApplyMaterialShade @ 54441f00 ==== 
 * signature: undefined4 __cdecl ApplyMaterialShade(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 54441f00-54441f23
 */

undefined4 __cdecl ApplyMaterialShade(int param_1,undefined4 param_2,int param_3,int param_4)

{
                    /* 0x1f00  2  ApplyMaterialShade */
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_54441f30(param_1,param_3,param_4);
  }
  return 0;
}


