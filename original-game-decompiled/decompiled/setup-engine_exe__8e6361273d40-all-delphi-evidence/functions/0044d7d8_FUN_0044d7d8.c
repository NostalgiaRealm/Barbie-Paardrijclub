
/* ==== FUN_0044d7d8 @ 0044d7d8 ==== 
 * signature: undefined __register FUN_0044d7d8(undefined4 param_1, int * param_2)
 * body: 0044d7d8-0044d89f
 */

void FUN_0044d7d8(undefined4 param_1,int *param_2)

{
  DWORD DVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  int local_114;
  CHAR local_110 [260];
  DWORD local_c;
  byte local_7 [3];
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_114 = 0;
  pcStack_128 = thunk_FUN_004030e8;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_c = 0x104;
  local_7[0] = FUN_004027fc((byte)param_1);
  local_7[1] = 0x3a;
  local_7[2] = 0;
  DVar1 = WNetGetConnectionA((LPCSTR)local_7,local_110,&local_c);
  if (DVar1 == 0) {
    FUN_004035e0(param_2,local_110,0x104);
    if ((byte)param_1 < 0x61) {
      FUN_004256f4((undefined *)*param_2,&local_114);
      FUN_00403518(param_2,local_114);
    }
    else {
      FUN_00425668((undefined *)*param_2,&local_114);
      FUN_00403518(param_2,local_114);
    }
  }
  else {
    FUN_0044d6a4(param_1,param_2);
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0044d8a7;
  pcStack_128 = (code *)0x44d89f;
  FUN_00403484(&local_114);
  return;
}


