
/* ==== FUN_0044e97e @ 0044e97e ==== 
 * signature: undefined __register FUN_0044e97e(int * param_1)
 * body: 0044e97e-0044e97f
 */

void FUN_0044e97e(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar1 = FUN_0042c240(param_1);
  FUN_0044f374((int)param_1,iVar1,&iStack_8);
  (**(code **)(*param_1 + 0x84))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044e9d5;
  pcStack_1c = (code *)0x44e9cd;
  FUN_00403484(&iStack_8);
  return;
}


