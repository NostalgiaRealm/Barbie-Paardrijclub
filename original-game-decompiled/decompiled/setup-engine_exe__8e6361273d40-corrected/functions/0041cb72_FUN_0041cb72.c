
/* ==== FUN_0041cb72 @ 0041cb72 ==== 
 * signature: undefined __register FUN_0041cb72(int * param_1, undefined * param_2)
 * body: 0041cb72-0041cb73
 */

void FUN_0041cb72(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x41cb8b;
  piVar1 = (int *)FUN_0040d314(0x40addc,CONCAT31((int3)((uint)param_2 >> 8),1),param_2,0);
  pcStackY_14 = thunk_FUN_004030e8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x3c))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x41cbbb;
  TObject_Free(piVar1);
  return;
}


