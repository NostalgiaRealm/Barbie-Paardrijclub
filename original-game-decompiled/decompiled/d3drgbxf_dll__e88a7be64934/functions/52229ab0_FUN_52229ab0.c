
/* ==== FUN_52229ab0 @ 52229ab0 ==== 
 * signature: undefined4 __cdecl FUN_52229ab0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, float * param_18)
 * body: 52229ab0-52229bd1
 */

undefined4 __cdecl
FUN_52229ab0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            ,int param_15,int param_16,int param_17,float *param_18)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_9 + -0x800000;
  while (param_13 != 0) {
    param_13 = param_13 + -1;
    if (param_15 == param_17) {
      iVar1 = param_1 >> 0x10;
      iVar3 = (param_5 >> 0x10) - iVar1;
      if (((0 < iVar3) && (iVar1 <= param_16)) && (param_16 < iVar3 + iVar1)) {
        *param_18 = (float)((param_16 - iVar1) * param_12 + iVar2 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
    iVar2 = iVar2 + param_10;
    param_15 = param_15 + 1;
  }
  do {
    param_14 = param_14 + -1;
    if (param_15 == param_17) {
      iVar1 = param_3 >> 0x10;
      iVar3 = (param_7 >> 0x10) - iVar1;
      if (((0 < iVar3) && (iVar1 <= param_16)) && (param_16 < iVar3 + iVar1)) {
        *param_18 = (float)((param_16 - iVar1) * param_12 + iVar2 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    if (param_14 == 0) {
      return 0;
    }
    param_3 = param_3 + param_4;
    param_7 = param_7 + param_8;
    iVar2 = iVar2 + param_11;
    param_15 = param_15 + 1;
  } while( true );
}


