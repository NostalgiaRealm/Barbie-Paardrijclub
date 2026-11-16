
/* ==== FUN_0040b735 @ 0040b735 ==== 
 * signature: undefined __register FUN_0040b735(undefined4 param_1, int param_2)
 * body: 0040b735-0040b737
 */

void FUN_0040b735(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40b752;
  piVar1 = (int *)FUN_0040d788(0x40afe8,CONCAT31((int3)((uint)param_2 >> 8),1),param_1,0x400);
  pcStackY_14 = thunk_FUN_004030e8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_0040f5f0((int)piVar1,param_2,extraout_ECX);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x40b782;
  TObject_Free(piVar1);
  return;
}


