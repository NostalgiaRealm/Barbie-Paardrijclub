
/* ==== FUN_0045d758 @ 0045d758 ==== 
 * signature: undefined __register FUN_0045d758(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045d758-0045d789
 */

void FUN_0045d758(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  FUN_0045d838(param_1,piVar1,'\0');
  FUN_0045d414(param_1,piVar1);
  TObject_Free(piVar1);
  return;
}


