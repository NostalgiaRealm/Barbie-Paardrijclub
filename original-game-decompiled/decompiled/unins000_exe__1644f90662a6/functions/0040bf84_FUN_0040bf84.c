
/* ==== FUN_0040bf84 @ 0040bf84 ==== 
 * signature: undefined __register FUN_0040bf84(uint param_1, int * param_2)
 * body: 0040bf84-0040bfe7
 */

void FUN_0040bf84(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403178(param_2);
  iVar1 = 5;
  do {
    FUN_00403288((int *)&local_8,
                 (uint)(byte)s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0040d25c[param_1 & 0x1f]);
    FUN_00403578(local_8,param_2,1);
    param_1 = param_1 >> 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bfef;
  pcStack_1c = (code *)0x40bfe7;
  FUN_00403178((int *)&local_8);
  return;
}


