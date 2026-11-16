
/* ==== FUN_0040b228 @ 0040b228 ==== 
 * signature: undefined __register FUN_0040b228(int param_1, byte param_2, undefined4 param_3, int param_4)
 * body: 0040b228-0040b252
 */

void FUN_0040b228(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  LPCSTR lpString;
  
  lpString = FUN_004034b0(*(undefined **)(&DAT_0040e980 + (uint)param_2 * 4));
  ImportThunk_00404da4(*(HWND *)(param_4 + 8),param_1,lpString);
  return;
}


