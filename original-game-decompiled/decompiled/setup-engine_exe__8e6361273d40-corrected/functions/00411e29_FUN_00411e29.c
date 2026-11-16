
/* ==== FUN_00411e29 @ 00411e29 ==== 
 * signature: undefined __register FUN_00411e29(int * param_1, int param_2, uint param_3)
 * body: 00411e29-00411e2b
 */

void FUN_00411e29(int *param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040f06c(param_2,(int *)&puStack_8,param_3);
  uVar1 = FUN_00411834(puStack_8);
  TMenuItem_set_ShortCut(param_1,uVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00411e7e;
  pcStack_1c = (code *)0x411e76;
  FUN_00403484((int *)&puStack_8);
  return;
}


