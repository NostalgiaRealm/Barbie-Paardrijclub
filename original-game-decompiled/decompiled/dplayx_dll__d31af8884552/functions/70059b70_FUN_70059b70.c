
/* ==== FUN_70059b70 @ 70059b70 ==== 
 * signature: undefined4 __cdecl FUN_70059b70(int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 70059b70-70059bca
 */

undefined4 __cdecl FUN_70059b70(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_7005a5f0(*(undefined4 *)(param_1 + 0x88),param_2,param_3,0,0,&local_4);
  if (iVar1 == 0) {
    FUN_7005a5a0(local_4);
    return 0x80004005;
  }
  *param_4 = local_4;
  return 0;
}


