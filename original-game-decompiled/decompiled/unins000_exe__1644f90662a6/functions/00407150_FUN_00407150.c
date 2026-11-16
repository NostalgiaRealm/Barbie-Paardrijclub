
/* ==== FUN_00407150 @ 00407150 ==== 
 * signature: undefined __register FUN_00407150(LPCSTR param_1, undefined4 * param_2, int * param_3)
 * body: 00407150-004071c6
 */

void FUN_00407150(LPCSTR param_1,undefined4 *param_2,int *param_3)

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
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  pCVar1 = FUN_00407038((char *)(DelphiData_004071d5 + 0xb),param_1);
  if ((pCVar1 == (LPCSTR)0x0) || ((param_1 + -1)[(int)pCVar1] != '.')) {
    pCVar1 = (LPCSTR)0x7fffffff;
  }
  FUN_004034f0((int)param_1,1,(uint)(pCVar1 + -1),(int *)&local_c);
  FUN_00403338(local_8,local_c,param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004071ce;
  pcStack_20 = (code *)0x4071c6;
  FUN_00403178((int *)&local_c);
  return;
}


