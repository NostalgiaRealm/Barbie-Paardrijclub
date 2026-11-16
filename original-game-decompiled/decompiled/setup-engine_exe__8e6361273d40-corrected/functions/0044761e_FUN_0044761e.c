
/* ==== FUN_0044761e @ 0044761e ==== 
 * signature: undefined __register FUN_0044761e(int * param_1, int * param_2)
 * body: 0044761e-0044761f
 */

void FUN_0044761e(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00429a34(param_1,(int *)&puStack_8);
  FUN_004034d4(param_2,puStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044766b;
  pcStack_1c = (code *)0x447663;
  FUN_00403484((int *)&puStack_8);
  return;
}


