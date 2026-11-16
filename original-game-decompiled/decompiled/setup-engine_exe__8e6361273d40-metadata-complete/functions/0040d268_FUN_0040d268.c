
/* ==== FUN_0040d268 @ 0040d268 ==== 
 * signature: undefined __register FUN_0040d268(undefined4 param_1, int * param_2)
 * body: 0040d268-0040d2b7
 */

void FUN_0040d268(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x40d284;
  piVar1 = (int *)FUN_0040d788(0x40af80,CONCAT31((int3)((uint)param_2 >> 8),1),param_1,0x1000);
  pcStackY_18 = thunk_FUN_004030e8;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_0040ed30((int)piVar1,param_2);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x40d2b7;
  TObject_Free(piVar1);
  return;
}


