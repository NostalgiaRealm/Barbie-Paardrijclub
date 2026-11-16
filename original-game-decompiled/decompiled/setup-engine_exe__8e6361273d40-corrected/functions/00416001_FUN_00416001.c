
/* ==== FUN_00416001 @ 00416001 ==== 
 * signature: undefined __register FUN_00416001(int * param_1, int param_2)
 * body: 00416001-00416003
 */

void FUN_00416001(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x416016;
  FUN_004164f4((int)param_1);
  pcStack_14 = thunk_FUN_004030e8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  TControl_virtual_5(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041604b;
  pcStack_14 = (code *)0x416043;
  FUN_004164fc((int)param_1);
  return;
}


