
/* ==== FUN_00432f18 @ 00432f18 ==== 
 * signature: int * __register FUN_00432f18(int param_1)
 * body: 00432f18-00432f3b
 */

int * FUN_00432f18(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402650(*(int *)(param_1 + 0x14) + 4);
  *piVar1 = param_1;
  FUN_00432b94(piVar1 + 1,param_1);
  return piVar1;
}


