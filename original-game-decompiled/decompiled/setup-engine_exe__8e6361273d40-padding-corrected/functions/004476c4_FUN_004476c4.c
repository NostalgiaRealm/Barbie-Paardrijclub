
/* ==== FUN_004476c4 @ 004476c4 ==== 
 * signature: undefined __register FUN_004476c4(int * param_1, int * param_2)
 * body: 004476c4-00447707
 */

void FUN_004476c4(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TForm_get_Caption(param_1,(int *)&local_8);
  FUN_004034d4(param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044770f;
  pcStack_1c = (code *)0x447707;
  FUN_00403484((int *)&local_8);
  return;
}


