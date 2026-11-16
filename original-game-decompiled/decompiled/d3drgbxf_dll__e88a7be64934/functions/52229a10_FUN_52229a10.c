
/* ==== FUN_52229a10 @ 52229a10 ==== 
 * signature: undefined4 __cdecl FUN_52229a10(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, float * param_12)
 * body: 52229a10-52229aaf
 */

undefined4 __cdecl
FUN_52229a10(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,float *param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_5 + -0x800000;
  do {
    param_8 = param_8 + -1;
    if (param_9 == param_11) {
      iVar1 = param_1 >> 0x10;
      iVar2 = (param_3 >> 0x10) - iVar1;
      if (((0 < iVar2) && (iVar1 <= param_10)) && (param_10 < iVar2 + iVar1)) {
        *param_12 = (float)((param_10 - iVar1) * param_7 + iVar3 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    if (param_8 == 0) {
      return 0;
    }
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    iVar3 = iVar3 + param_6;
    param_9 = param_9 + 1;
  } while( true );
}


