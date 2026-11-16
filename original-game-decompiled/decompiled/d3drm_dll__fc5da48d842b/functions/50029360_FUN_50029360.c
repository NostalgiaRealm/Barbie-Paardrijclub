
/* ==== FUN_50029360 @ 50029360 ==== 
 * signature: undefined4 __cdecl FUN_50029360(int param_1, int param_2, int param_3, int param_4, int param_5, float * param_6)
 * body: 50029360-500293d9
 */

undefined4 __cdecl
FUN_50029360(int param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

{
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if ((*(uint *)(param_1 + 0xec) & 1) != 0) {
    return 0;
  }
  FUN_50028ba0(param_1,param_2,param_3,&local_10,&local_14);
  if ((((local_10 <= param_4) && (local_c <= param_5)) && (param_4 < local_8)) &&
     (param_5 < local_4)) {
    *param_6 = local_14;
    return 1;
  }
  return 0;
}


