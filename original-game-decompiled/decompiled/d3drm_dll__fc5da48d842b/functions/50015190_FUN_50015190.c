
/* ==== FUN_50015190 @ 50015190 ==== 
 * signature: undefined __cdecl FUN_50015190(int param_1)
 * body: 50015190-500151b6
 */

void __cdecl FUN_50015190(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x94);
  while (iVar1 != DAT_5004e660) {
    param_1 = *(int *)(param_1 + 0x94);
    iVar1 = *(int *)(param_1 + 0x94);
  }
  return;
}


