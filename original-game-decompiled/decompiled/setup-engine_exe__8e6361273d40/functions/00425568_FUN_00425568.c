
/* ==== FUN_00425568 @ 00425568 ==== 
 * signature: undefined __register FUN_00425568(LPCSTR param_1, undefined4 * param_2, int * param_3)
 * body: 00425568-004255de
 */

void FUN_00425568(LPCSTR param_1,undefined4 *param_2,int *param_3)

{
  LPCSTR pCVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  pCVar1 = FUN_004253f8((char *)(DelphiKnownData_004255ed + 0xb),param_1);
  if ((pCVar1 == (LPCSTR)0x0) || ((param_1 + -1)[(int)pCVar1] != '.')) {
    pCVar1 = (LPCSTR)0x7fffffff;
  }
  FUN_004037fc((int)param_1,1,(uint)(pCVar1 + -1),(int *)&local_c);
  FUN_00403644(local_8,local_c,param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004255e6;
  pcStack_20 = (code *)0x4255de;
  FUN_00403484((int *)&local_c);
  return;
}


