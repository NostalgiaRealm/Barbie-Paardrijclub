
/* ==== FUN_004071a6 @ 004071a6 ==== 
 * signature: undefined __register FUN_004071a6(UINT param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 004071a6-004071a7
 */

void FUN_004071a6(UINT param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407170(param_1,(int *)&pbStack_8);
  FUN_00407fb4(param_4,pbStack_8,param_2,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004071f9;
  pcStack_1c = (code *)0x4071f1;
  FUN_00403484((int *)&pbStack_8);
  return;
}


