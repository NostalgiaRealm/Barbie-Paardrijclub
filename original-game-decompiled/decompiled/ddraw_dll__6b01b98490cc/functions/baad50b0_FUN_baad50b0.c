
/* ==== FUN_baad50b0 @ baad50b0 ==== 
 * signature: BOOL __cdecl FUN_baad50b0(int param_1, int * param_2, int param_3, int * param_4)
 * body: baad50b0-baad5186
 */

BOOL __cdecl FUN_baad50b0(int param_1,int *param_2,int param_3,int *param_4)

{
  BOOL BVar1;
  RECT local_30;
  RECT local_20;
  tagRECT local_10;
  
  if (param_3 != param_1) {
    return 0;
  }
  local_30.left = *param_4;
  local_30.top = param_4[1];
  local_30.right = param_4[2];
  local_30.bottom = param_4[3];
  local_20.top = param_2[1];
  local_20.left = *param_2;
  local_20.right = param_2[2];
  local_20.bottom = param_2[3];
  if (local_30.right - local_30.left < 0) {
    FUN_baad2430(&local_30.left);
  }
  if (local_30.bottom - local_30.top < 0) {
    FUN_baad2440((int)&local_30);
  }
  if (local_20.right - local_20.left < 0) {
    FUN_baad2430(&local_20.left);
  }
  if (local_20.bottom - local_20.top < 0) {
    FUN_baad2440((int)&local_20);
  }
  BVar1 = IntersectRect(&local_10,&local_20,&local_30);
  return BVar1;
}


