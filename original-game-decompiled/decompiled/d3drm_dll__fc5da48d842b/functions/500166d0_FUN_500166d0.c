
/* ==== FUN_500166d0 @ 500166d0 ==== 
 * signature: bool __cdecl FUN_500166d0(int param_1, int param_2, float * param_3, float * param_4)
 * body: 500166d0-5001673c
 */

bool __cdecl FUN_500166d0(int param_1,int param_2,float *param_3,float *param_4)

{
  int iVar1;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(uint *)(param_1 + 0x8c) & 0x7fffffff) == 0) {
    return false;
  }
  local_c = *(float *)(param_2 + 0x124);
  local_8 = *(undefined4 *)(param_2 + 0x128);
  local_4 = *(undefined4 *)(param_2 + 300);
  iVar1 = FUN_50016620(param_3,&local_c,*(float *)(param_1 + 0x8c) * *(float *)(param_1 + 0x8c),
                       param_4);
  return (bool)('\x01' - (iVar1 == 0));
}


