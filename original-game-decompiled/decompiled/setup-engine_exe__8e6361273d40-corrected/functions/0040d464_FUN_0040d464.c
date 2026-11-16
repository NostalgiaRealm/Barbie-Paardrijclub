
/* ==== FUN_0040d464 @ 0040d464 ==== 
 * signature: undefined __register FUN_0040d464(int param_1, undefined * param_2)
 * body: 0040d464-0040d4ae
 */

void FUN_0040d464(int param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40d47e;
  piVar1 = (int *)FUN_0040d314(0x40addc,CONCAT31((int3)((uint)param_2 >> 8),1),param_2,0xffff);
  pcStackY_14 = thunk_FUN_004030e8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_0040d44c(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x40d4ae;
  TObject_Free(piVar1);
  return;
}


